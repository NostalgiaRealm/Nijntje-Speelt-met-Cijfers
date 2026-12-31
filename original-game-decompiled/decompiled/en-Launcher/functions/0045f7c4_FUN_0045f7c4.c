
/* ==== FUN_0045f7c4 @ 0045f7c4 ==== 
 * signature: undefined __register FUN_0045f7c4(int * param_1)
 * body: 0045f7c4-0045f7e4
 */

void FUN_0045f7c4(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x73];
  param_1[0x22] = *(int *)(iVar1 + 0x10);
  FUN_0045ee30(param_1,*(int *)(iVar1 + 0x14));
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  return;
}


