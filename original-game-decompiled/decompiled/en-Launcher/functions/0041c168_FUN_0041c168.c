
/* ==== FUN_0041c168 @ 0041c168 ==== 
 * signature: undefined __register FUN_0041c168(undefined4 * param_1, int * param_2)
 * body: 0041c168-0041c1b5
 */

void FUN_0041c168(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  iVar2 = 0;
  FUN_0040421c(param_2,param_1);
  while( true ) {
    cVar1 = FUN_0041759c(*param_2);
    if (cVar1 != '\0') break;
    iVar2 = iVar2 + 1;
    local_10 = 0xb;
    local_8 = 0;
    local_14 = param_1;
    local_c = iVar2;
    FUN_004096c4((byte *)"%s_%d",&local_14,1,param_2);
  }
  return;
}


