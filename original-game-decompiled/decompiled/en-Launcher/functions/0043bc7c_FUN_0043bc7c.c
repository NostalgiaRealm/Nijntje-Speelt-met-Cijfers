
/* ==== FUN_0043bc7c @ 0043bc7c ==== 
 * signature: undefined __register FUN_0043bc7c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043bc7c-0043bd05
 */

void FUN_0043bc7c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (PTR_DAT_00483bf4[0xc] != '\0') {
    pcVar1 = (code *)&stack0xfffffffc;
    if (param_1[0x62] != 0) {
      FUN_004541f0(*(int *)PTR_DAT_00483bcc,(int *)&local_8,param_3);
      iVar2 = FUN_00408438((undefined *)param_1[0x62],local_8);
      pcVar1 = pcStack_10;
      if (iVar2 != 0) {
        ActivateKeyboardLayout(*(HKL *)(*(int *)PTR_DAT_00483bcc + 0x3c),1);
        pcVar1 = pcStack_10;
      }
    }
    pcStack_10 = pcVar1;
    if ((char)param_1[0x61] == '\0') {
      FUN_0043d40c(param_1);
      FUN_00441f2c();
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043bd0d;
  pcStack_14 = (code *)0x43bd05;
  FUN_004041c8((int *)&local_8);
  return;
}


