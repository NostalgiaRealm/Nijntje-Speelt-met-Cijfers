
/* ==== FUN_00446209 @ 00446209 ==== 
 * signature: bool __register FUN_00446209(int param_1)
 * body: 00446209-0044620b
 */

bool FUN_00446209(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
  return *(char *)(iVar1 + 0x95) == *(char *)(*(int *)(param_1 + 0x18) + 0xa8);
}


