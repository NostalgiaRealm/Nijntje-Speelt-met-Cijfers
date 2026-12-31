
/* ==== FUN_00430434 @ 00430434 ==== 
 * signature: undefined __register FUN_00430434(int * param_1, char param_2)
 * body: 00430434-00430473
 */

void FUN_00430434(int *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004303f8((int)param_1);
  if (param_2 != (char)uVar1) {
    if (param_2 == '\0') {
      param_1[0x14] = param_1[0x14] | 0x40;
    }
    else {
      param_1[0x14] = param_1[0x14] & 0xffffffbf;
    }
    (**(code **)(*param_1 + 0x7c))();
  }
  *(undefined1 *)(param_1 + 0x62) = 1;
  return;
}


