
/* ==== FUN_004592fe @ 004592fe ==== 
 * signature: undefined __register FUN_004592fe(void)
 * body: 004592fe-004592ff
 */

void FUN_004592fe(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_00403bcc;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_004060dc((undefined4 *)PTR_PTR_004837cc,(int *)&puStack_8);
  FUN_00457fe0(puStack_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00459345;
  pcStack_10 = (code *)0x45933d;
  FUN_004041c8((int *)&puStack_8);
  return;
}


