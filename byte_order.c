#include <stdio.h>
#include <stdint.h>
#include <arpa/inet.h>
#include <stdbool.h>

bool is_little_endian(void) {
	uint16_t x = 0xAABB;
	uint8_t* ptr = (uint8_t*)&x;
	if (*ptr == 0xBB) {
		printf("This is littleEndian\n");
		return true;
	}
}

int main() {
	uint32_t x = 0xC0A80A03;
	uint8_t* ptr = (uint8_t*)&x;
	printf("%d.", ptr[3]);
	printf("%d.", ptr[2]);
	printf("%d.", ptr[1]);
	printf("%d\n", ptr[0]);
	uint8_t arr[4] = {1, 2, 3, 4};
	*((uint32_t*)arr) = 0;
	printf("arr = %d\n", *(uint32_t*)arr);
	//ip
	uint32_t host_long = 0x12345678;

	//(Host TO Network Long)
	uint32_t net_long = htonl(host_long);

	is_little_endian();

	printf("Number: 0x12345678 (32-bit)\n");
	printf("Result after htonl: %d\n", net_long);
	printf("After htonl: 0x%x\n", net_long);

	//port 80 (0x0050)
	uint16_t host_short = 0x1234;

	//(Host TO Network Short)
	uint16_t net_short = htons(host_short);

	printf("\nNumber: 0x1234 (16-bit)\n");
	printf("Result after htons: %d\n", net_short);
	printf("After htons: 0x%x\n", net_short);

	return 0;
}