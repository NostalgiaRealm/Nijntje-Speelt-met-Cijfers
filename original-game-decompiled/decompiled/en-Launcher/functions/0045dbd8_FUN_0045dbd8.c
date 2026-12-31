
/* ==== FUN_0045dbd8 @ 0045dbd8 ==== 
 * signature: int __register FUN_0045dbd8(undefined4 param_1, undefined4 param_2, int param_3, uint param_4)
 * body: 0045dbd8-0045dbf8
 */

int FUN_0045dbd8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = (int)param_4 >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((param_4 & 1) != 0);
  }
  return (param_3 * 0xff + iVar1) / (int)param_4;
}


