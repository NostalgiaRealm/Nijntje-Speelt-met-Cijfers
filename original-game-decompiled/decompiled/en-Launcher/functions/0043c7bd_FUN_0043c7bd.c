
/* ==== FUN_0043c7bd @ 0043c7bd ==== 
 * signature: undefined __register FUN_0043c7bd(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043c7bd-0043c831
 */

void FUN_0043c7bd(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  if (PTR_DAT_00483bf4[0xd] != '\0') {
    uVar1 = FUN_00437268((int)param_1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    if ((char)uVar1 == '\0') {
      if (*(int *)(*(int *)PTR_DAT_00483a70 + 0x3c) != 0) {
        FUN_00404688(*(undefined **)(*(int *)PTR_DAT_00483a70 + 0x3c));
        FUN_00406d9c();
        param_3 = extraout_ECX_01;
        param_2 = extraout_EDX_01;
      }
    }
    else if (*(int *)(*(int *)PTR_DAT_00483a70 + 0x38) != 0) {
      FUN_00404688(*(undefined **)(*(int *)PTR_DAT_00483a70 + 0x38));
      FUN_00406d9c();
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
  }
  FUN_00403674(param_1,param_2,param_3);
  return;
}


