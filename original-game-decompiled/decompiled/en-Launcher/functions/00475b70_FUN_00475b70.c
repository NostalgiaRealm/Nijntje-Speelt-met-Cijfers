
/* ==== FUN_00475b70 @ 00475b70 ==== 
 * signature: undefined __register FUN_00475b70(char * param_1)
 * body: 00475b70-00475b98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00475b70(char *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  *param_1 = *param_1 + (char)param_1;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c4c = _DAT_00484c4c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


