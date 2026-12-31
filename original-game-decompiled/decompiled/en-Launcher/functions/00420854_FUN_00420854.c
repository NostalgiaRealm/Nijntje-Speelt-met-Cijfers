
/* ==== FUN_00420854 @ 00420854 ==== 
 * signature: undefined __register FUN_00420854(int * param_1, int * param_2)
 * body: 00420854-004208f1;00420916-00420925
 */

void FUN_00420854(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x42086f;
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041f024);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x42087f;
    FUN_00420514((int)param_1);
    pcStack_18 = thunk_FUN_00403bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x420897;
    puStack_14 = &stack0xfffffffc;
    FUN_00420514((int)param_2);
    pcStack_24 = thunk_FUN_00403bcc;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_0041ff0c(DAT_004848dc,param_1,(undefined4 *)param_2[4]);
    FUN_00420990(param_1,param_2[6],extraout_ECX);
    if (param_1[7] != param_2[7]) {
      iVar2 = FUN_00420c14((int)param_2);
      FUN_00420c30(param_1,iVar2);
    }
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_004208f9;
    pcStack_24 = (code *)0x4208f1;
    FUN_00420524((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x420921;
  FUN_00417fb4(param_1,param_2);
  return;
}


