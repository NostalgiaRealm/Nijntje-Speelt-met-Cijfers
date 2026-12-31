
/* ==== FUN_00416dd0 @ 00416dd0 ==== 
 * signature: undefined4 __register FUN_00416dd0(int param_1, int param_2)
 * body: 00416dd0-00416e10
 */

undefined4 FUN_00416dd0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  undefined1 local_14;
  
  local_14 = 1;
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar4);
      bVar1 = FUN_004169d4(iVar2,param_2);
      iVar2 = CONCAT31(extraout_var,bVar1);
      if (bVar1) goto LAB_00416e08;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  local_14 = 0;
LAB_00416e08:
  return CONCAT31((int3)((uint)iVar2 >> 8),local_14);
}


