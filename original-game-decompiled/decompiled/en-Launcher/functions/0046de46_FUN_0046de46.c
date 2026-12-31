
/* ==== FUN_0046de46 @ 0046de46 ==== 
 * signature: undefined __register FUN_0046de46(int param_1, int param_2, int * param_3, int param_4)
 * body: 0046de46-0046de47
 */

void FUN_0046de46(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_4 + -4) + 0x23c);
  iVar2 = (int)uVar1 >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((uVar1 & 1) != 0);
  }
  *param_3 = param_1 - iVar2;
  uVar1 = *(uint *)(*(int *)(param_4 + -4) + 0x240);
  iVar2 = (int)uVar1 >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((uVar1 & 1) != 0);
  }
  param_3[1] = param_2 - iVar2;
  param_3[2] = *param_3 + *(int *)(*(int *)(param_4 + -4) + 0x23c);
  param_3[3] = param_3[1] + *(int *)(*(int *)(param_4 + -4) + 0x240);
  return;
}


