
/* ==== FUN_0046b0e8 @ 0046b0e8 ==== 
 * signature: undefined __register FUN_0046b0e8(void)
 * body: 0046b0e8-0046b16f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046b0e8(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined **ppuVar2;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  bVar1 = _DAT_00484c08 == 0;
  _DAT_00484c08 = _DAT_00484c08 + -1;
  if (bVar1) {
    FUN_00459394();
    ppuVar2 = &PTR_FUN_00457e54;
    FUN_004060dc((undefined4 *)PTR_FUN_004837d4,(int *)&local_8);
    FUN_004239dc(&PTR_FUN_0041f714,&DAT_0046b184,local_8,ppuVar2);
    ppuVar2 = &PTR_FUN_00457e54;
    FUN_004060dc((undefined4 *)PTR_FUN_004837d4,(int *)&local_c);
    FUN_004239dc(&PTR_FUN_0041f714,&DAT_0046b194,local_c,ppuVar2);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046b177;
  pcStack_14 = (code *)0x46b16f;
  FUN_004041ec((int *)&local_c,2);
  return;
}


