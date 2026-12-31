
/* ==== FUN_0040db04 @ 0040db04 ==== 
 * signature: undefined __register FUN_0040db04(int param_1, undefined4 param_2, int param_3)
 * body: 0040db04-0040db50
 */

void FUN_0040db04(int param_1,undefined4 param_2,int param_3)

{
  int local_8;
  
  local_8 = param_3;
  FUN_0040d8a0(*(int *)(param_1 + 0x20),&local_8);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_0040d830((int *)(param_1 + 0xc),0xffff);
    FUN_0040da3c(param_1);
    FUN_0040da30(param_1);
  }
  if (*(int *)(local_8 + 0xc) == 0) {
    FUN_0040d918(*(undefined4 *)(param_1 + 0x20),&local_8);
  }
  return;
}


