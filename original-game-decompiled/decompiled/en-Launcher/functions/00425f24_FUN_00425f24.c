
/* ==== FUN_00425f24 @ 00425f24 ==== 
 * signature: int __register FUN_00425f24(int * param_1, int param_2, undefined4 param_3)
 * body: 00425f24-00425f89
 */

int FUN_00425f24(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_00425a40(param_1,param_1,param_3);
  iVar1 = param_1[10];
  if ((param_2 < 0) || (*(int *)(iVar1 + 0x20) <= param_2)) {
    FUN_00421bcc((undefined4 *)PTR_PTR_00483aec);
  }
  FUN_00425fdc((int)param_1);
  GdiFlush();
  if (0 < *(int *)(iVar1 + 0x38)) {
    param_2 = (*(int *)(iVar1 + 0x38) - param_2) + -1;
  }
  iVar2 = FUN_00421eac(*(int *)(iVar1 + 0x34),(uint)*(ushort *)(iVar1 + 0x3e),0x20);
  return iVar2 * param_2 + *(int *)(iVar1 + 0x2c);
}


