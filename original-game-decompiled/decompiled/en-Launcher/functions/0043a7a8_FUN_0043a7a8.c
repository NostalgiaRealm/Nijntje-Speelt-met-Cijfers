
/* ==== FUN_0043a7a8 @ 0043a7a8 ==== 
 * signature: undefined __register FUN_0043a7a8(int * param_1)
 * body: 0043a7a8-0043a7fb
 */

void FUN_0043a7a8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = FUN_00436ba4((int)param_1);
  if (iVar1 < 1) {
    puVar2 = FUN_00409208("");
    param_1[0x19] = (int)puVar2;
  }
  else {
    piVar3 = FUN_004091e8(iVar1 + 1);
    param_1[0x19] = (int)piVar3;
    iVar1 = FUN_004091fc((int)piVar3);
    FUN_00436bb4((int)param_1,piVar3,iVar1);
  }
  FUN_00435668();
  (**(code **)(*param_1 + 0xac))();
  return;
}


