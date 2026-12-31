
/* ==== FUN_00440d24 @ 00440d24 ==== 
 * signature: undefined __register FUN_00440d24(int param_1, int param_2)
 * body: 00440d24-00440d5f
 */

void FUN_00440d24(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 != 0) && (param_2 != 0)) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x48))) {
    FUN_0043f654(param_2);
    uVar1 = FUN_00402b20();
    FUN_0043f67c(param_2,uVar1);
  }
  return;
}


