
/* ==== FUN_00436b50 @ 00436b50 ==== 
 * signature: undefined __register FUN_00436b50(int * param_1, uint param_2, undefined4 param_3)
 * body: 00436b50-00436b8a
 */

void FUN_00436b50(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if ((char)param_2 != *(char *)((int)param_1 + 0x57)) {
    FUN_00403674(param_1,param_2,param_3);
    *(char *)((int)param_1 + 0x57) = (char)param_2;
    FUN_00437dd8((int)param_1,0xb00b,param_2 & 0xff,0);
    FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


