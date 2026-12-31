
/* ==== FUN_00453dd0 @ 00453dd0 ==== 
 * signature: int __register FUN_00453dd0(int param_1)
 * body: 00453dd0-00453de8
 */

int FUN_00453dd0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)PTR_DAT_00483910)();
    return iVar1;
  }
  return iVar1;
}


