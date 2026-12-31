
/* ==== FUN_00424355 @ 00424355 ==== 
 * signature: undefined __register FUN_00424355(int * param_1, undefined * param_2)
 * body: 00424355-00424357
 */

void FUN_00424355(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_14;
  uint *puStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  puStack_10 = (uint *)0x0;
  puStack_14 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_9 = (undefined1)param_1[0xb];
  uVar1 = 1;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piStack_8 = param_1;
  FUN_00408ed0(param_2,(int *)&puStack_14);
  FUN_0040ce1c(puStack_14,(int *)&puStack_10);
  FUN_004045d4(puStack_10,(uint *)&DAT_00424414);
  if ((bool)uVar1) {
    *(undefined1 *)(piStack_8 + 0xb) = 0;
  }
  FUN_00423168(piStack_8,param_2);
  *in_FS_OFFSET = uStack_30;
  *(undefined1 *)(piStack_8 + 0xb) = uStack_9;
  return;
}


