// rea decompile_all
// name: FUN_10001bef8
// address: 0x10001bef8
// body: available
// range: 0x10001bef8-0x10001c0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10001bef8(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  URL UVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    puVar3 = &DAT_10075ea20;
    FUN_1000025c4(&DAT_10075ea20);
    plVar4 = param_2;
    _swift_getEnumCaseMultiPayload(param_2,puVar3);
    if ((int)plVar4 == 1) {
      *(char *)param_1 = (char)*param_2;
      param_1[1] = param_2[1];
      *(char *)(param_1 + 2) = (char)param_2[2];
      lVar5 = param_2[3];
      param_1[4] = param_2[4];
      param_1[3] = lVar5;
      lVar5 = 0;
      FUN_10014eb74();
      lVar11 = (long)*(int *)(lVar5 + 0x24);
      UVar6 = Foundation::URL::typeMetadataAccessor();
      lVar12 = *(long *)(UVar6.unknown + -8);
      puVar7 = (undefined1 *)((long)param_2 + lVar11);
      (**(code **)(lVar12 + 0x30))(puVar7,1,UVar6.unknown);
      if ((int)puVar7 == 0) {
        (**(code **)(lVar12 + 0x10))
                  ((undefined1 *)((long)param_1 + lVar11),(undefined1 *)((long)param_2 + lVar11),
                   UVar6.unknown);
        (**(code **)(lVar12 + 0x38))((undefined1 *)((long)param_1 + lVar11),0,1,UVar6.unknown);
      }
      else {
        puVar8 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)param_1 + lVar11),(undefined1 *)((long)param_2 + lVar11),
                *(size_t *)(*(long *)(puVar8 + -8) + 0x40));
      }
      *(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x28)) =
           *(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x28));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar5 + 0x2c)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar5 + 0x2c));
      *(undefined1 *)((long)param_1 + (long)*(int *)(lVar5 + 0x30)) =
           *(undefined1 *)((long)param_2 + (long)*(int *)(lVar5 + 0x30));
      uVar9 = 1;
    }
    else {
      *param_1 = *param_2;
      _swift_retain();
      uVar9 = 0;
    }
    _swift_storeEnumTagMultiPayload(param_1,puVar3,uVar9);
    iVar2 = *(int *)(param_3 + 0x14);
    UVar6 = Foundation::URL::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar6.unknown + -8) + 0x10))
              ((undefined1 *)((long)param_1 + (long)iVar2),
               (undefined1 *)((long)param_2 + (long)iVar2),UVar6.unknown);
    *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x18)) =
         *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  }
  else {
    lVar5 = *param_2;
    *param_1 = lVar5;
    uVar10 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar5 + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

