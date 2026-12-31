
/* ==== FUN_004410a8 @ 004410a8 ==== 
 * signature: undefined __register FUN_004410a8(int param_1, int param_2)
 * body: 004410a8-004410d7
 */

void FUN_004410a8(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 != 0) && (param_2 != *(int *)(param_1 + 100))) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x48))) {
    iVar1 = FUN_0043f654(param_2);
    FUN_0043f67c(param_2,iVar1 + *(int *)(param_1 + 0x4c));
  }
  return;
}


