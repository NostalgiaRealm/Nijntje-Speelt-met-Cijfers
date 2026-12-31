
/* ==== FUN_0040cfb0 @ 0040cfb0 ==== 
 * signature: undefined __register FUN_0040cfb0(LCID param_1)
 * body: 0040cfb0-0040d013
 */

void FUN_0040cfb0(LCID param_1)

{
  UINT UVar1;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  byte *pbVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_10;
  CHAR local_b [7];
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  GetLocaleInfoA(param_1,0x1004,local_b,7);
  FUN_00404438((int *)&local_10,local_b,7);
  pbVar2 = local_10;
  UVar1 = GetACP();
  FUN_00408720(pbVar2,UVar1,extraout_ECX);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040d01b;
  pcStack_1c = (code *)0x40d013;
  FUN_004041c8((int *)&local_10);
  return;
}


