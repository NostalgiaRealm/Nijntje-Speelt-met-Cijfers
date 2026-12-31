
/* ==== FUN_00477295 @ 00477295 ==== 
 * signature: undefined __register FUN_00477295(int param_1, undefined4 param_2)
 * body: 00477295-00477297
 */

void FUN_00477295(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x18))
                            (*(int **)(param_1 + 0x24),param_2);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x48))(*(int **)(param_1 + 0x24),param_2);
  uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0047fa9c);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00403604(piVar1,(int)&DAT_0047604c);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00403604(piVar1,(int)&DAT_004760bc);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_00403604(piVar1,(int)&DAT_0047612c);
        if ((char)uVar2 == '\0') {
          uVar2 = FUN_00403604(piVar1,(int)&DAT_004761a4);
          if ((char)uVar2 == '\0') {
            uVar2 = FUN_00403604(piVar1,(int)FUN_00476200);
            if ((char)uVar2 == '\0') {
              uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_00476268);
              if ((char)uVar2 == '\0') {
                uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_004762dc);
                if ((char)uVar2 == '\0') {
                  uVar2 = FUN_00403604(piVar1,(int)&DAT_0047634c);
                  if ((char)uVar2 == '\0') {
                    uVar2 = FUN_00403604(piVar1,(int)&DAT_00476424);
                    if ((char)uVar2 != '\0') {
                      FUN_00403478(piVar1);
                    }
                  }
                  else {
                    FUN_00403478(piVar1);
                  }
                }
                else {
                  FUN_00403478(piVar1);
                }
              }
              else {
                FUN_00403478(piVar1);
              }
            }
            else {
              FUN_00403478(piVar1);
            }
          }
          else {
            FUN_00403478(piVar1);
          }
        }
        else {
          FUN_00403478(piVar1);
        }
      }
      else {
        FUN_00403478(piVar1);
      }
    }
    else {
      FUN_00403478(piVar1);
    }
  }
  else {
    FUN_00452db4(piVar1);
  }
  return;
}


