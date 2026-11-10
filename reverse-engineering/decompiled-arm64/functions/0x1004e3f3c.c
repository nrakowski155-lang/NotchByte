// rea decompile_all
// name: FUN_1004e3f3c
// address: 0x1004e3f3c
// body: available
// range: 0x1004e3f3c-0x1004e4047 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1004e3f3c(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  TimeZone TVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    lVar4 = *param_2;
    lVar7 = param_2[3];
    lVar6 = param_2[2];
    param_1[1] = param_2[1];
    *param_1 = lVar4;
    param_1[3] = lVar7;
    param_1[2] = lVar6;
    lVar4 = param_2[4];
    param_1[5] = param_2[5];
    param_1[4] = lVar4;
    lVar4 = param_2[7];
    param_1[6] = param_2[6];
    param_1[7] = lVar4;
    *(char *)(param_1 + 8) = (char)param_2[8];
    lVar4 = param_2[9];
    param_1[10] = param_2[10];
    param_1[9] = lVar4;
    *(char *)(param_1 + 0xb) = (char)param_2[0xb];
    lVar6 = (long)*(int *)(param_3 + 0x3c);
    TVar2 = Foundation::TimeZone::typeMetadataAccessor();
    lVar7 = *(long *)(TVar2.unknown + -8);
    lVar4 = (long)param_2 + lVar6;
    (**(code **)(lVar7 + 0x30))(lVar4,1,TVar2.unknown);
    if ((int)lVar4 == 0) {
      (**(code **)(lVar7 + 0x10))((long)param_1 + lVar6,(long)param_2 + lVar6,TVar2.unknown);
      (**(code **)(lVar7 + 0x38))((long)param_1 + lVar6,0,1,TVar2.unknown);
    }
    else {
      puVar3 = &DAT_10077a878;
      FUN_1001be828();
      _memcpy((void *)((long)param_1 + lVar6),(void *)((long)param_2 + lVar6),
              *(size_t *)(*(long *)(puVar3 + -8) + 0x40));
    }
  }
  else {
    lVar4 = *param_2;
    *param_1 = lVar4;
    uVar5 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar4 + (uVar5 + 0x10 & (uVar5 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

