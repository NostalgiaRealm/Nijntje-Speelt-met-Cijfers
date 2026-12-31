
/* ==== FUN_004101c8 @ 004101c8 ==== 
 * signature: int __register FUN_004101c8(undefined2 * param_1, ULONG * param_2)
 * body: 004101c8-0041020b
 */

int FUN_004101c8(undefined2 *param_1,ULONG *param_2)

{
  int iVar1;
  int *local_20;
  VARIANTARG local_1c;
  
  iVar1 = FUN_0041428c(CONCAT22((short)((uint)param_1 >> 0x10),*param_1),&local_20);
  if ((char)iVar1 != '\0') {
    VariantInit(&local_1c);
    (**(code **)(*local_20 + 0x1c))(local_20,&local_1c,param_1,3);
    *param_2 = local_1c.n1.decVal.Hi32;
  }
  return iVar1;
}


