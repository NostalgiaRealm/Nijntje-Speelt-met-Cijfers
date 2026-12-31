
/* ==== FUN_0043c89e @ 0043c89e ==== 
 * signature: undefined __register FUN_0043c89e(int * param_1)
 * body: 0043c89e-0043c89f
 */

void FUN_0043c89e(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x57) == '\0') && (param_1[0xc] != 0)) {
    FUN_00439efc(param_1,'\0');
  }
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) || ((*(byte *)((int)param_1 + 0x51) & 4) != 0)) {
    FUN_0043ab00(param_1);
  }
  return;
}


