
/* ==== FUN_00426950 @ 00426950 ==== 
 * signature: undefined __register FUN_00426950(int param_1, int * param_2, int param_3)
 * body: 00426950-004269bd
 */

void FUN_00426950(int param_1,int *param_2,int param_3)

{
  short local_70 [7];
  undefined4 local_62 [21];
  
  FUN_00426050(param_1);
  if (param_3 == 0) {
    FUN_00402e8c(local_62,0x54,0);
    FUN_004262c0(param_1,0,0,(int *)0x0,0,local_62);
  }
  else {
    FUN_0041987c(param_2,local_70,0xe);
    if (local_70[0] != 0x4d42) {
      FUN_00421bfc();
    }
    FUN_004263e8(param_1,param_2,param_3 + -0xe,(undefined1 *)local_70);
  }
  return;
}


