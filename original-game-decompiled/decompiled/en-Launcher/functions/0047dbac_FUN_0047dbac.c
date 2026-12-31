
/* ==== FUN_0047dbac @ 0047dbac ==== 
 * signature: undefined __register FUN_0047dbac(char * param_1, undefined4 * param_2, int * param_3)
 * body: 0047dbac-0047de04
 */

void FUN_0047dbac(char *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_18;
  char *local_14;
  char *local_10;
  undefined4 *local_c;
  char *local_8;
  
  local_10 = (char *)0x0;
  local_14 = (char *)0x0;
  local_18 = (undefined *)0x0;
  pcStack_24 = (code *)0x47dbcb;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_24 = (code *)0x47dbd3;
  FUN_00404678((int)local_c);
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              FUN_00404260((int *)&local_10,0x47de1c);
              iVar1 = FUN_00472da4(local_10,(int)local_c);
              if (iVar1 < 1) break;
              iVar2 = FUN_00404488((int)local_10);
              FUN_00404728((int *)&local_c,iVar1,iVar2);
              FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&local_14);
              FUN_00408e04(local_14,(int *)&local_10);
              FUN_00404770((undefined4 *)local_10,(int *)&local_c,iVar1);
            }
            FUN_00404260((int *)&local_10,0x47de38);
            iVar1 = FUN_00472da4(local_10,(int)local_c);
            if (iVar1 < 1) break;
            iVar2 = FUN_00404488((int)local_10);
            FUN_00404728((int *)&local_c,iVar1,iVar2);
            FUN_00408e04(local_8,(int *)&local_10);
            FUN_00404770((undefined4 *)local_10,(int *)&local_c,iVar1);
          }
          FUN_00404260((int *)&local_10,0x47de58);
          iVar1 = FUN_00472da4(local_10,(int)local_c);
          if (iVar1 < 1) break;
          iVar2 = FUN_00404488((int)local_10);
          FUN_00404728((int *)&local_c,iVar1,iVar2);
          FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&local_18);
          FUN_00408d7c(local_18,(int *)&local_10);
          FUN_00404770((undefined4 *)local_10,(int *)&local_c,iVar1);
        }
        FUN_00404260((int *)&local_10,0x47de74);
        iVar1 = FUN_00472da4(local_10,(int)local_c);
        if (iVar1 < 1) break;
        iVar2 = FUN_00404488((int)local_10);
        FUN_00404728((int *)&local_c,iVar1,iVar2);
        FUN_00408d7c(local_8,(int *)&local_10);
        FUN_00404770((undefined4 *)local_10,(int *)&local_c,iVar1);
      }
      FUN_00404260((int *)&local_10,0x47de94);
      iVar1 = FUN_00472da4(local_10,(int)local_c);
      if (iVar1 < 1) break;
      iVar2 = FUN_00404488((int)local_10);
      FUN_00404728((int *)&local_c,iVar1,iVar2);
      FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&local_10);
      FUN_00404770((undefined4 *)local_10,(int *)&local_c,iVar1);
    }
    FUN_00404260((int *)&local_10,0x47deb0);
    iVar1 = FUN_00472da4(local_10,(int)local_c);
    if (iVar1 < 1) break;
    iVar2 = FUN_00404488((int)local_10);
    FUN_00404728((int *)&local_c,iVar1,iVar2);
    FUN_00404260((int *)&local_10,(int)local_8);
    FUN_00404770((undefined4 *)local_10,(int *)&local_c,iVar1);
  }
  FUN_0040421c(param_3,local_c);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0047de0c;
  pcStack_28 = (code *)0x47de04;
  FUN_004041ec((int *)&local_18,5);
  return;
}


