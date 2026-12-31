
/* ==== FUN_00417b74 @ 00417b74 ==== 
 * signature: undefined __register FUN_00417b74(undefined4 * param_1, int param_2)
 * body: 00417b74-00417bad
 */

void FUN_00417b74(undefined4 *param_1,int param_2)

{
  if ((param_2 < (int)param_1[2]) || (0x7ffffff < param_2)) {
    FUN_0041799c(*param_1,(undefined4 *)PTR_PTR_00483a10,param_2);
  }
  if (param_2 != param_1[3]) {
    FUN_0040271c(param_1 + 1,param_2 << 2);
    param_1[3] = param_2;
  }
  return;
}


