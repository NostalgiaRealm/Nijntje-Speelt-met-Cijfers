
/* ==== FUN_004534cc @ 004534cc ==== 
 * signature: undefined __register FUN_004534cc(int * param_1, int param_2)
 * body: 004534cc-00453501
 */

void FUN_004534cc(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1[0x89] == 0) {
    FUN_00437114(param_1,param_2);
  }
  else {
    uVar1 = FUN_00437dd8(param_1[0x89],0xb043,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 8));
    *(undefined4 *)(param_2 + 0xc) = uVar1;
  }
  return;
}


