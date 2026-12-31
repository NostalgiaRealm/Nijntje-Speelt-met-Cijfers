
/* ==== FUN_004429b8 @ 004429b8 ==== 
 * signature: undefined __register FUN_004429b8(int param_1, int * param_2)
 * body: 004429b8-004429e0
 */

void FUN_004429b8(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    uVar1 = FUN_00403604(param_2,(int)FUN_004424f4);
    if ((char)uVar1 != '\0') {
      FUN_00442990(param_1,(int)param_2);
    }
  }
  return;
}


