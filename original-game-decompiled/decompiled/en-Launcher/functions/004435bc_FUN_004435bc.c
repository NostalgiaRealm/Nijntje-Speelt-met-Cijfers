
/* ==== FUN_004435bc @ 004435bc ==== 
 * signature: undefined __register FUN_004435bc(void)
 * body: 004435bc-004435e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004435bc(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484bc0 = _DAT_00484bc0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


