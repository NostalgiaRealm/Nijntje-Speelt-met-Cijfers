
/* ==== FUN_0047396e @ 0047396e ==== 
 * signature: undefined __register FUN_0047396e(int param_1, char param_2)
 * body: 0047396e-0047396f
 */

void FUN_0047396e(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x30)) {
    *(char *)(param_1 + 0x30) = param_2;
    FUN_00473848(param_1);
  }
  return;
}


