
/* ==== FUN_0043bb8f @ 0043bb8f ==== 
 * signature: undefined __register FUN_0043bb8f(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043bb8f-0043bb8f
 */

void FUN_0043bb8f(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  HKL hkl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (PTR_DAT_00483bf4[0xc] != '\0') {
    pcVar1 = (code *)&stack0xfffffffc;
    if (param_1[0x62] != 0) {
      FUN_004541f0(*(int *)PTR_DAT_00483bcc,(int *)&puStack_8,param_3);
      iVar2 = FUN_00408438((undefined *)param_1[0x62],puStack_8);
      pcVar1 = pcStack_18;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_00453ff0(*(int *)PTR_DAT_00483bcc,extraout_EDX,extraout_ECX);
        iVar2 = (**(code **)(*piVar3 + 0x14))();
        pcVar1 = pcStack_18;
        if (iVar2 != 0) {
          hkl = *(HKL *)(*(int *)PTR_DAT_00483bcc + 0x3c);
          if ((char)param_1[0x61] != '\0') {
            piVar3 = (int *)FUN_00453ff0(*(int *)PTR_DAT_00483bcc,extraout_EDX_00,extraout_ECX_00);
            iVar2 = (**(code **)(*piVar3 + 0x54))(piVar3,param_1[0x62]);
            if (-1 < iVar2) {
              piVar3 = (int *)FUN_00453ff0(*(int *)PTR_DAT_00483bcc,extraout_EDX_01,extraout_ECX_01)
              ;
              hkl = (HKL)(**(code **)(*piVar3 + 0x18))(piVar3,iVar2);
            }
          }
          ActivateKeyboardLayout(hkl,1);
          pcVar1 = pcStack_18;
        }
      }
    }
    pcStack_18 = pcVar1;
    iVar2 = FUN_0043d40c(param_1);
    FUN_00441f48(iVar2,(char)param_1[0x61]);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0043bc76;
  pcStack_1c = (code *)0x43bc6e;
  FUN_004041c8((int *)&puStack_8);
  return;
}


