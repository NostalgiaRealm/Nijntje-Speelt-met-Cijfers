
/* ==== FUN_00420d54 @ 00420d54 ==== 
 * signature: undefined __register FUN_00420d54(int * param_1, int * param_2)
 * body: 00420d54-00420dd5;00420dfa-00420e09
 */

void FUN_00420d54(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x420d6f;
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041f1a0);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x420d7f;
    FUN_00420514((int)param_1);
    pcStack_18 = thunk_FUN_00403bcc;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x420d97;
    puStack_14 = &stack0xfffffffc;
    FUN_00420514((int)param_2);
    pcStack_24 = thunk_FUN_00403bcc;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_0041ff0c(DAT_004848e0,param_1,(undefined4 *)param_2[4]);
    FUN_00420f3c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_2[6]),extraout_ECX);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_00420ddd;
    pcStack_24 = (code *)0x420dd5;
    FUN_00420524((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x420e05;
  FUN_00417fb4(param_1,param_2);
  return;
}


