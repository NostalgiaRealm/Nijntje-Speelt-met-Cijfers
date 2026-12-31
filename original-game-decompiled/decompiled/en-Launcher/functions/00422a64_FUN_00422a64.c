
/* ==== FUN_00422a64 @ 00422a64 ==== 
 * signature: ushort __register FUN_00422a64(ushort * param_1)
 * body: 00422a64-00422a79
 */

ushort FUN_00422a64(ushort *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = 0;
  puVar1 = param_1 + 10;
  for (; (int)param_1 < (int)puVar1; param_1 = param_1 + 1) {
    uVar2 = uVar2 ^ *param_1;
  }
  return uVar2;
}


