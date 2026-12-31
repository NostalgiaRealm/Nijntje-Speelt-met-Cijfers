
/* ==== FUN_00406132 @ 00406132 ==== 
 * signature: undefined __register FUN_00406132(LCID param_1)
 * body: 00406132-00406133
 */

void FUN_00406132(LCID param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *pbStack_14;
  CHAR aCStack_f [7];
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  GetLocaleInfoA(param_1,0x1004,aCStack_f,7);
  FUN_00404438((int *)&pbStack_14,aCStack_f,7);
  FUN_00402eac(pbStack_14,&iStack_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004061a1;
  pcStack_20 = (code *)0x406199;
  FUN_004041c8((int *)&pbStack_14);
  return;
}


