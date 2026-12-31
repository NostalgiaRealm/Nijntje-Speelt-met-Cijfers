
/* ==== FUN_004033d9 @ 004033d9 ==== 
 * signature: undefined1 __register FUN_004033d9(int param_1, int param_2)
 * body: 004033d9-004033db
 */

undefined1 FUN_004033d9(int param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_2 != 0) {
    uVar1 = (uint)**(byte **)(param_1 + -0x2c);
    if (uVar1 == *(uint *)(param_2 + -4)) {
      do {
        sVar2 = (((*(byte **)(param_1 + -0x2c))[uVar1] ^ *(byte *)(uVar1 + param_2 + -1)) & 0xdf) *
                0x100;
        if ((char)((ushort)sVar2 >> 8) != '\0') goto LAB_004033ff;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      sVar2 = sVar2 + 1;
    }
  }
LAB_004033ff:
  return (char)sVar2;
}


