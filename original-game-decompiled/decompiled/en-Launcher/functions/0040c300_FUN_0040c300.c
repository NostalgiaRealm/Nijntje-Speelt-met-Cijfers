
/* ==== FUN_0040c300 @ 0040c300 ==== 
 * signature: undefined __register FUN_0040c300(byte param_1)
 * body: 0040c300-0040c34f
 */

void FUN_0040c300(byte param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00484798;
  if ((param_1 != 1) && (piVar1 = DAT_0048479c, param_1 != 2)) {
    if ((byte)(param_1 - 3) < 0x16) {
      piVar1 = FUN_0040c080(*(int **)(&DAT_00482240 + (uint)param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00482244 + (uint)param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_0040c280();
    }
  }
  FUN_00403c04((int)piVar1);
  return;
}


