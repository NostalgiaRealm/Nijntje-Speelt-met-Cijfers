
/* ==== FUN_0041fe94 @ 0041fe94 ==== 
 * signature: undefined __register FUN_0041fe94(int param_1, int * param_2, byte * param_3)
 * body: 0041fe94-0041fefc
 */

void FUN_0041fe94(int param_1,int *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x41fead;
  FUN_0041fce8(param_1);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = (undefined4 *)param_2[4];
  pcStack_1c = (code *)&stack0xfffffffc;
  puVar2 = (undefined4 *)FUN_0041fd00(param_1,param_3);
  param_2[4] = (int)puVar2;
  if (puVar1 != puVar2) {
    FUN_00403674(param_2,extraout_EDX,extraout_ECX);
  }
  FUN_0041fde4(param_1,puVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0041ff04;
  pcStack_20 = (code *)0x41fefc;
  FUN_0041fcf4(param_1);
  return;
}


