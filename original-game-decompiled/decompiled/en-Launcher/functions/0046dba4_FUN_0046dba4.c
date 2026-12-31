
/* ==== FUN_0046dba4 @ 0046dba4 ==== 
 * signature: undefined __register FUN_0046dba4(int param_1, int param_2)
 * body: 0046dba4-0046dc1f
 */

void FUN_0046dba4(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == *(int *)(param_1 + 0x198)) {
    return;
  }
  *(int *)(param_1 + 0x198) = param_2;
  if (param_2 < 1) {
    FUN_0042cb94(*(int *)(param_1 + 0x194),'\0');
    return;
  }
  uVar1 = (uint)(1000 / (longlong)param_2);
  if ((int)uVar1 < 1) {
    uVar1 = 1;
  }
  if ((int)uVar1 < 0) {
    if (-1 < (int)uVar1 >> 0x1f) goto LAB_0046dc0c;
  }
  else if (*(uint *)(*(int *)(param_1 + 0x194) + 0x30) <= uVar1) goto LAB_0046dc0c;
  FUN_0042cba4(*(int *)(param_1 + 0x194),uVar1);
LAB_0046dc0c:
  FUN_0042cb94(*(int *)(param_1 + 0x194),*(char *)(param_1 + 0x168));
  return;
}


