
/* ==== FUN_00414ecd @ 00414ecd ==== 
 * signature: undefined __register FUN_00414ecd(void)
 * body: 00414ecd-00414ecf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414ecd(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484848 = _DAT_00484848 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


