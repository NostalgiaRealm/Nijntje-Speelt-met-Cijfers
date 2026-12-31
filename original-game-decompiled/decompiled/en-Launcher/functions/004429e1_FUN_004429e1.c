
/* ==== FUN_004429e1 @ 004429e1 ==== 
 * signature: undefined4 __register FUN_004429e1(int param_1, undefined4 param_2, uint param_3)
 * body: 004429e1-004429e3
 */

undefined4 FUN_004429e1(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  LRESULT LVar2;
  uint extraout_ECX;
  
  if ((((*(int **)(param_1 + 0x5c) == (int *)0x0) ||
       (uVar1 = FUN_00403674(*(int **)(param_1 + 0x5c),param_1,param_3), param_3 = extraout_ECX,
       (char)uVar1 == '\0')) &&
      (uVar1 = FUN_00457654(*(int *)PTR_DAT_00483a70,param_1,param_3), (char)uVar1 == '\0')) &&
     (uVar1 = FUN_0041df4c(param_1), (char)uVar1 == '\0')) {
    LVar2 = FUN_00433b7c(0xb040,0,param_1);
    uVar1 = 0;
    if (LVar2 != 1) {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


