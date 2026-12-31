
/* ==== FUN_00410c81 @ 00410c81 ==== 
 * signature: int __register FUN_00410c81(undefined2 * param_1, ULONG * param_2)
 * body: 00410c81-00410c83
 */

int FUN_00410c81(undefined2 *param_1,ULONG *param_2)

{
  int iVar1;
  int *piStack_20;
  VARIANTARG VStack_1c;
  
  iVar1 = FUN_0041428c(CONCAT22((short)((uint)param_1 >> 0x10),*param_1),&piStack_20);
  if ((char)iVar1 != '\0') {
    VariantInit(&VStack_1c);
    (**(code **)(*piStack_20 + 0x1c))(piStack_20,&VStack_1c,param_1,0x14);
    *param_2 = VStack_1c.n1.decVal.Hi32;
    param_2[1] = VStack_1c.n1._8_4_;
  }
  return iVar1;
}


