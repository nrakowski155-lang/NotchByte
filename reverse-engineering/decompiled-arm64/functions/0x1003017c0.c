// rea decompile_all
// name: FUN_1003017c0
// address: 0x1003017c0
// body: available
// range: 0x1003017c0-0x1003018ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003017c0(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  long local_78;
  long local_70;
  long local_68;
  int local_5c;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined1 auStack_40 [16];
  
  local_58 = 0;
  lVar1 = param_1;
  FUN_100309a1c();
  puVar2 = &local_58;
  FUN_1003011f4(puVar2,auStack_40,param_2);
  if ((int)puVar2 != 0) {
    puVar3 = auStack_40;
    FUN_1002a431c(puVar3,0,0,0xa0000000);
    if ((int)puVar3 != 0) {
      puVar3 = auStack_40;
      FUN_1002a431c(puVar3,&local_50,&local_5c,0xa0000001);
      if ((int)puVar3 != 0) {
        if (local_5c == 0) {
          local_50 = 0;
          local_48 = 0;
LAB_1003018ec:
          FUN_1002fc508(local_58);
          return 1;
        }
        do {
          if (local_48 == 0) goto LAB_1003018ec;
          puVar2 = &local_50;
          FUN_1002a3f78(puVar2,&local_70,0x20000010);
          if (((int)puVar2 == 0) || (local_68 < 0)) goto LAB_1003018a8;
          local_78 = local_70;
          plVar6 = &local_78;
          lVar4 = 0;
          FUN_100329170(0,plVar6);
          if (lVar4 == 0) goto LAB_1003018a8;
          if (local_78 != local_70 + local_68) {
            FUN_10032f4cc();
            pcStack_88 = FUN_100301900;
            puVar2 = &uStack_a8;
            lStack_a0 = lVar1;
            lStack_98 = param_1;
            puStack_90 = &stack0xfffffffffffffff0;
            FUN_1002fec8c(puVar2,&uStack_b0,0,"PKCS7",plVar6,0,0);
            if ((int)puVar2 == 0) {
              lVar4 = 0;
            }
            else {
              uStack_c0 = uStack_a8;
              uStack_b8 = uStack_b0;
              FUN_1003016b8(lVar4,&uStack_c0);
              FUN_1002fc508(uStack_a8);
            }
            return lVar4;
          }
          lVar5 = param_1;
          FUN_100309f78(param_1,lVar4);
        } while (lVar5 != 0);
        FUN_100329194(lVar4);
      }
    }
  }
LAB_1003018a8:
  FUN_1002fc508(local_58);
  while (lVar4 = param_1, FUN_100309a1c(), lVar4 != lVar1) {
    FUN_100309f80(param_1);
    FUN_100329194();
  }
  return 0;
}

