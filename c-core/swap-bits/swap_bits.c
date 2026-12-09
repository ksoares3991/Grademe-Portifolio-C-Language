unsigned char swap_bits(unsigned char byte)
{
	byte = (byte >> 4) | (byte << 4);
	return (byte);
}
