
/* ==== FUN_0042d958 @ 0042d958 ==== 
 * signature: undefined __register FUN_0042d958(uint * param_1)
 * body: 0042d958-0042d976
 */

void FUN_0042d958(uint *param_1)

{
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  (**(code **)(*param_1 + 4))();
  return;
}


