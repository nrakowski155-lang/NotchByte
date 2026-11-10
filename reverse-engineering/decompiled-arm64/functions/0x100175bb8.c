// rea decompile_all
// name: FUN_100175bb8
// address: 0x100175bb8
// body: available
// range: 0x100175bb8-0x100175d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100175bb8(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  URL UVar7;
  undefined1 *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  uVar3 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar3 >> 0x11 & 1) == 0) {
    *(char *)param_1 = (char)*param_2;
    *(char *)(param_1 + 1) = (char)param_2[1];
    param_1[2] = param_2[2];
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
    _swift_retain();
    puVar4 = &DAT_10075ea20;
    FUN_1000025c4(&DAT_10075ea20);
    puVar5 = puVar2;
    _swift_getEnumCaseMultiPayload(puVar2,puVar4);
    if ((int)puVar5 == 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
      puVar1[1] = puVar2[1];
      *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar2 + 2);
      uVar10 = puVar2[3];
      puVar1[4] = puVar2[4];
      puVar1[3] = uVar10;
      lVar6 = 0;
      FUN_10014eb74();
      lVar12 = (long)*(int *)(lVar6 + 0x24);
      UVar7 = Foundation::URL::typeMetadataAccessor();
      lVar13 = *(long *)(UVar7.unknown + -8);
      puVar8 = (undefined1 *)((long)puVar2 + lVar12);
      (**(code **)(lVar13 + 0x30))(puVar8,1,UVar7.unknown);
      if ((int)puVar8 == 0) {
        (**(code **)(lVar13 + 0x10))
                  ((undefined1 *)((long)puVar1 + lVar12),(undefined1 *)((long)puVar2 + lVar12),
                   UVar7.unknown);
        (**(code **)(lVar13 + 0x38))((undefined1 *)((long)puVar1 + lVar12),0,1,UVar7.unknown);
      }
      else {
        puVar9 = &DAT_100765be0;
        FUN_1000025c4();
        _memcpy((undefined1 *)((long)puVar1 + lVar12),(undefined1 *)((long)puVar2 + lVar12),
                *(size_t *)(*(long *)(puVar9 + -8) + 0x40));
      }
      *(undefined8 *)((long)puVar1 + (long)*(int *)(lVar6 + 0x28)) =
           *(undefined8 *)((long)puVar2 + (long)*(int *)(lVar6 + 0x28));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar6 + 0x2c)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar6 + 0x2c));
      *(undefined1 *)((long)puVar1 + (long)*(int *)(lVar6 + 0x30)) =
           *(undefined1 *)((long)puVar2 + (long)*(int *)(lVar6 + 0x30));
      uVar10 = 1;
    }
    else {
      *puVar1 = *puVar2;
      _swift_retain();
      uVar10 = 0;
    }
    _swift_storeEnumTagMultiPayload(puVar1,puVar4,uVar10);
  }
  else {
    lVar6 = *param_2;
    *param_1 = lVar6;
    uVar11 = (ulong)uVar3 & 0xff;
    param_1 = (long *)(lVar6 + (uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

