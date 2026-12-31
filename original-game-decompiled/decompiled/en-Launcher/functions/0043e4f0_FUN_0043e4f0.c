
/* ==== FUN_0043e4f0 @ 0043e4f0 ==== 
 * signature: undefined __register FUN_0043e4f0(int * param_1, char param_2)
 * body: 0043e4f0-0043e528
 */

void FUN_0043e4f0(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0043e4e8((int)param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      param_1[0x14] = param_1[0x14] & 0xfffbffff;
    }
    else {
      param_1[0x14] = param_1[0x14] | 0x40000;
    }
    (**(code **)(*param_1 + 0x7c))();
  }
  return;
}


