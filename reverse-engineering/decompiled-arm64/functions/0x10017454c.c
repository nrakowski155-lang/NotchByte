// rea decompile_all
// name: FUN_10017454c
// address: 0x10017454c
// body: available
// range: 0x10017454c-0x1001746d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10017454c(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  URL UVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    puVar2 = &DAT_10075ea20;
    FUN_1000025c4(&DAT_10075ea20);
    plVar3 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,puVar2);
    if ((int)plVar3 == 1) {
      *(char *)param_1 = (char)*param_2;
      param_1[1] = param_2[1];
      *(char *)(param_1 + 2) = (char)param_2[2];
      lVar4 = param_2[3];
      param_1[4] = param_2[4];
      param_1[3] = lVar4;
      lVar4 = 0;
      FUN_10014eb74();
      lVar10 = (long)*(int *)(lVar4 + 0x24);
      UVar5 = Foundation::URL::typeMetadataAccessor();
      lVar11 = *(long *)(UVar5.unknown + -8);
      puVar6 = (undefined1 *)((long)param_2 + lVar10);
      (**(code **)(lVar11 + 0x30))(puVar6,1,UVar5.unknown);
      if ((int)puVar6 == 0) {
        (**(code **)(lVar11 + 0x10))
                  ((undefined1 *)((long)param_1 + lVar10),(undefined1 *)((long)param_2 + lVar10),
                   UVar5.unknown);
        (**(code **)(lVar11 + 0x38))((undefined1 *)((long)param_1 + lVar10),0,1,UVar5.unknown);
      }
      else {
        puVar7 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)param_1 + lVar10),(undefined1 *)((long)param_2 + lVar10),
                *(size_t *)(*(long *)(puVar7 + -8) + 0x40));
      }
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x28)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x28));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar4 + 0x2c)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar4 + 0x30)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
      uVar8 = 1;
    }
    else {
      *param_1 = *param_2;
      _swift_retain();
      uVar8 = 0;
    }
    _swift_storeEnumTagMultiPayload(param_1,puVar2,uVar8);
    *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x14)) =
         *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x14));
  }
  else {
    lVar4 = *param_2;
    *param_1 = lVar4;
    uVar9 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar4 + (uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

