
/* ==== FUN_00420e21 @ 00420e21 ==== 
 * signature: undefined __register FUN_00420e21(int * param_1, byte * param_2)
 * body: 00420e21-00420e23
 */

void FUN_00420e21(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x420e36;
  FUN_00420514((int)param_1);
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0041fe94(DAT_004848e0,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00420e70;
  pcStack_14 = (code *)0x420e68;
  FUN_00420524((int)param_1);
  return;
}


