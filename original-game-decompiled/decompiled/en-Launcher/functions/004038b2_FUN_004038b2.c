
/* ==== FUN_004038b2 @ 004038b2 ==== 
 * signature: undefined4 * __register FUN_004038b2(undefined4 * param_1, undefined4 param_2, char * param_3)
 * body: 004038b2-004038b3
 */

undefined4 * FUN_004038b2(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  undefined4 uStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  if (1 < DAT_00482028) {
    uStack_10 = 0x4038c5;
    pcStack_c = param_3;
    uStack_8 = param_2;
    puStack_4 = param_1;
    FUN_00403894((int)param_1,param_2,param_3);
    param_1 = &uStack_10;
    (*DAT_00484014)();
  }
  return param_1;
}


