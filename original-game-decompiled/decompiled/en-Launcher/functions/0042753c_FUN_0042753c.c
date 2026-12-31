
/* ==== FUN_0042753c @ 0042753c ==== 
 * signature: undefined __register FUN_0042753c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042753c-004275c8
 */

void FUN_0042753c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HICON pHVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_e;
  int *local_8;
  
  if (*(int *)(*(int *)(param_1 + 0x28) + 0xc) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x28) + 8) == 0) {
      puStack_20 = (undefined1 *)0x42755f;
      FUN_00421c08();
      param_3 = extraout_ECX;
    }
    puStack_20 = (undefined1 *)0x42756b;
    local_8 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',param_3);
    pcStack_24 = thunk_FUN_00403918;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar1 = FUN_00427488(param_1,extraout_EDX,extraout_ECX_00);
    if (iVar1 == DAT_004848a8) {
      FUN_00402e8c(&local_e,6,0);
      FUN_004198b4(local_8,&local_e,6);
    }
    else {
      pHVar2 = (HICON)FUN_00427488(param_1,extraout_EDX_00,extraout_ECX_01);
      FUN_00422ca0(local_8,pHVar2,'\0');
    }
    *in_FS_OFFSET = uStack_28;
    FUN_004275e0();
    return;
  }
  return;
}


