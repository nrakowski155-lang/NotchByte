// rea decompile_all
// name: FUN_10014e468
// address: 0x10014e468
// body: available
// range: 0x10014e468-0x10014e587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10014e468(long *param_1,long *param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  URL UVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  uVar2 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar2 >> 0x11 & 1) == 0) {
    *(char *)param_1 = (char)*param_2;
    param_1[1] = param_2[1];
    *(char *)(param_1 + 2) = (char)param_2[2];
    lVar7 = param_2[3];
    param_1[4] = param_2[4];
    param_1[3] = lVar7;
    lVar7 = (long)*(int *)(param_3 + 0x24);
    UVar3 = Foundation::URL::typeMetadataAccessor();
    lVar8 = *(long *)(UVar3.unknown + -8);
    puVar4 = (undefined1 *)((long)param_2 + lVar7);
    (**(code **)(lVar8 + 0x30))(puVar4,1,UVar3.unknown);
    if ((int)puVar4 == 0) {
      (**(code **)(lVar8 + 0x10))
                ((undefined1 *)((long)param_1 + lVar7),(undefined1 *)((long)param_2 + lVar7),
                 UVar3.unknown);
      (**(code **)(lVar8 + 0x38))((undefined1 *)((long)param_1 + lVar7),0,1,UVar3.unknown);
    }
    else {
      puVar5 = &DAT_100765be0;
      FUN_1000025c4();
      _memcpy((undefined1 *)((long)param_1 + lVar7),(undefined1 *)((long)param_2 + lVar7),
              *(size_t *)(*(long *)(puVar5 + -8) + 0x40));
    }
    iVar1 = *(int *)(param_3 + 0x2c);
    *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28)) =
         *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
    *(undefined1 *)((long)param_1 + (long)iVar1) = *(undefined1 *)((long)param_2 + (long)iVar1);
    *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x30)) =
         *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  }
  else {
    lVar7 = *param_2;
    *param_1 = lVar7;
    uVar6 = (ulong)uVar2 & 0xff;
    param_1 = (long *)(lVar7 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

