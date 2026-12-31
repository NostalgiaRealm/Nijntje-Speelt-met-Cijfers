
/* ==== FUN_0047581c @ 0047581c ==== 
 * signature: undefined __register FUN_0047581c(int param_1, undefined4 param_2, uint param_3)
 * body: 0047581c-00475880
 */

void FUN_0047581c(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int extraout_EDX;
  int iVar4;
  int iVar5;
  
  uVar2 = FUN_00419650(*(int **)(param_1 + 4));
  iVar4 = ((int)param_3 >> 0x1f) + extraout_EDX + (uint)CARRY4(param_3,uVar2);
  uVar3 = *(int *)(param_1 + 0xc) + 1;
  iVar5 = (int)uVar3 >> 0x1f;
  if (iVar5 == iVar4) {
    if (uVar3 < param_3 + uVar2) {
LAB_00475864:
      piVar1 = *(int **)(param_1 + 4);
      iVar4 = FUN_00419650(piVar1);
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2,(*(int *)(param_1 + 0xc) + 1) - iVar4);
      return;
    }
  }
  else if (iVar5 < iVar4) goto LAB_00475864;
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2,param_3);
  return;
}


