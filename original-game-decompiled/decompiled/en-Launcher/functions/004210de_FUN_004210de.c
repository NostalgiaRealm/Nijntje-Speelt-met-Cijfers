
/* ==== FUN_004210de @ 004210de ==== 
 * signature: undefined __register FUN_004210de(int * param_1, byte * param_2)
 * body: 004210de-004210df
 */

void FUN_004210de(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4210f2;
  FUN_00420514((int)param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0041fe94(DAT_004848e4,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0042112c;
  pcStack_14 = (code *)0x421124;
  FUN_00420524((int)param_1);
  return;
}


