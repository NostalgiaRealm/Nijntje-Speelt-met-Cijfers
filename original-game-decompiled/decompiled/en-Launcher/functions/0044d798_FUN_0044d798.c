
/* ==== FUN_0044d798 @ 0044d798 ==== 
 * signature: undefined __register FUN_0044d798(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044d798-0044d7f4
 */

void FUN_0044d798(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x57) != '\0') {
    if (*(byte *)(param_1 + 0x5b) < 2) {
      if ((*(char *)(param_1 + 0x5b) == '\x01') || ((*(byte *)(param_1 + 0x61) & 10) == 2)) {
        iVar1 = FUN_00427db8(*(int *)(param_4 + -4),
                             *(int *)(*(int *)(param_4 + -8) + 0xc) + *(int *)(param_1 + 0x44) +
                             *(int *)(param_1 + 0x4c));
        *(int *)(param_4 + -4) = iVar1;
      }
    }
    else if (*(byte *)(param_1 + 0x5b) == 2) {
      *(int *)(param_4 + -0xc) = *(int *)(param_4 + -0xc) + *(int *)(param_1 + 0x4c);
    }
  }
  return;
}


