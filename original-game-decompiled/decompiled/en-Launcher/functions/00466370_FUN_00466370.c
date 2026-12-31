
/* ==== FUN_00466370 @ 00466370 ==== 
 * signature: undefined __register FUN_00466370(int * param_1)
 * body: 00466370-0046642c
 */

void FUN_00466370(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_1[0x56];
  if (param_1[0x2c] == 0) {
    piVar4 = param_1 + 0x3d;
    for (iVar3 = 0; iVar3 < param_1[0x3c]; iVar3 = iVar3 + 1) {
      iVar2 = *piVar4;
      if (param_1[0x38] == 0) {
        FUN_00465e40(param_1,*(int *)(iVar2 + 0x14),0);
        FUN_00465e40(param_1,*(int *)(iVar2 + 0x18),1);
      }
      else if (param_1[0x4e] == 0) {
        if (param_1[0x50] == 0) {
          FUN_00465e40(param_1,*(int *)(iVar2 + 0x14),0);
        }
      }
      else {
        FUN_00465e40(param_1,*(int *)(iVar2 + 0x18),1);
      }
      piVar4 = piVar4 + 1;
    }
  }
  else {
    FUN_00465f1c();
  }
  if (*(int *)(iVar1 + 0x1c) != param_1[0x31]) {
    FUN_00465f20(param_1);
    *(int *)(iVar1 + 0x1c) = param_1[0x31];
  }
  FUN_00465ff0(param_1);
  return;
}


