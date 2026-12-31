
/* ==== FUN_00406134 @ 00406134 ==== 
 * signature: undefined __register FUN_00406134(LCID param_1)
 * body: 00406134-00406199
 */

void FUN_00406134(LCID param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *local_14;
  CHAR local_f [7];
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  GetLocaleInfoA(param_1,0x1004,local_f,7);
  FUN_00404438((int *)&local_14,local_f,7);
  FUN_00402eac(local_14,&local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004061a1;
  pcStack_20 = (code *)0x406199;
  FUN_004041c8((int *)&local_14);
  return;
}


