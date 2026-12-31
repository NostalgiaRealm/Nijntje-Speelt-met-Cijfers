
/* ==== FUN_00457cd8 @ 00457cd8 ==== 
 * signature: undefined __register FUN_00457cd8(int param_1)
 * body: 00457cd8-00457d21
 */

void FUN_00457cd8(int param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_c;
  
  local_14 = *(int *)(*(int *)(param_1 + 8) + 8);
  if (-1 < local_14 + -1) {
    local_c = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 8),local_c);
      FUN_00457b10(iVar1);
      local_c = local_c + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


