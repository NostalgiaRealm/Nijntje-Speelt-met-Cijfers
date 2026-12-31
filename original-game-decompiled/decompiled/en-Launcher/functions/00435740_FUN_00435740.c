
/* ==== FUN_00435740 @ 00435740 ==== 
 * signature: undefined __register FUN_00435740(int * param_1)
 * body: 00435740-004357c4;004357cc-004357e5
 */

void FUN_00435740(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0x16] == 0) {
    puStack_10 = (undefined1 *)0x435759;
    FUN_004219a0();
  }
  else {
    if (param_1[0x17] == 0) {
      puStack_10 = (undefined1 *)0x435771;
      piVar1 = (int *)FUN_00417d7c(DAT_00484b90);
      pcStack_14 = thunk_FUN_00403bcc;
      uStack_18 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18;
      puStack_10 = &stack0xfffffffc;
      if (3 < piVar1[2]) {
        puStack_10 = &stack0xfffffffc;
        FUN_004355ac();
      }
      iVar2 = (**(code **)(*(int *)param_1[0x16] + 0x48))((int *)param_1[0x16],param_1 + 0x18);
      param_1[0x17] = iVar2;
      FUN_004178b4(piVar1,(int)param_1);
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x4357cc;
      pcStack_14 = (code *)0x4357c4;
      FUN_00417de0(DAT_00484b90);
      return;
    }
    puStack_10 = (undefined1 *)0x4357da;
    FUN_004219a4(param_1,param_1[0x17]);
    puStack_10 = (undefined1 *)0x4357e2;
    FUN_00435834((int)param_1);
  }
  return;
}


