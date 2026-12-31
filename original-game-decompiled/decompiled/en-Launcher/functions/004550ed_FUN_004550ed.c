
/* ==== FUN_004550ed @ 004550ed ==== 
 * signature: undefined __register FUN_004550ed(int param_1, int param_2)
 * body: 004550ed-004550ef
 */

void FUN_004550ed(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x44)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x48)) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (param_2 == *(int *)(DAT_00484be4 + 100)) {
    *(undefined4 *)(DAT_00484be4 + 100) = 0;
  }
  if (param_2 == *(int *)(DAT_00484be4 + 0x68)) {
    *(undefined4 *)(DAT_00484be4 + 0x68) = 0;
    *(undefined4 *)(DAT_00484be4 + 0x6c) = 0;
  }
  if (param_2 == *(int *)(DAT_00484be4 + 0x78)) {
    *(undefined4 *)(DAT_00484be4 + 0x78) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  FUN_00453e24(DAT_00484be4);
  return;
}


