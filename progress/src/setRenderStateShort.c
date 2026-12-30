/* Stores value as a 16-bit field at offset 0x16 of the render state block. */ void setRenderStateShort(char *state, int value) { *(short *)(state + (22)) = value; }
