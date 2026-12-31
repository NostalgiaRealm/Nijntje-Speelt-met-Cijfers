
/* ==== FUN_00480590 @ 00480590 ==== 
 * signature: undefined __register FUN_00480590(int param_1, int param_2)
 * body: 00480590-004805de
 */

void FUN_00480590(int param_1,int param_2)

{
  if (param_2 < 1) {
    FUN_0042cb94(*(int *)(param_1 + 0x2fc),'\0');
  }
  else {
    FUN_0042cb94(*(int *)(param_1 + 0x2fc),'\0');
    FUN_0042cba4(*(int *)(param_1 + 0x2fc),param_2);
    if (*(char *)(param_1 + 0x57) != '\0') {
      FUN_0042cb94(*(int *)(param_1 + 0x2fc),'\x01');
    }
  }
  *(int *)(param_1 + 0x314) = param_2;
  return;
}


