// rea decompile_all
// name: FUN_1001209d4
// address: 0x1001209d4
// body: available
// range: 0x1001209d4-0x100120aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001209d4(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  UUID UVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  
  lVar5 = 0;
  FUN_1000d572c();
  uVar4 = *(uint *)(*(long *)(lVar5 + -8) + 0x50);
  if ((uVar4 >> 0x11 & 1) == 0) {
    UVar6 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar6.unknown + -8) + 0x10))(param_1,param_2,UVar6.unknown);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x14));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x14));
    uVar3 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar3;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x18));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x18));
    uVar3 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar3;
    lVar8 = *(long *)((long)param_2 + (long)*(int *)(lVar5 + 0x1c));
    *(long *)((long)param_1 + (long)*(int *)(lVar5 + 0x1c)) = lVar8;
    puVar1 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x20));
    uVar9 = *puVar1;
    puVar2 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x20));
    puVar2[1] = puVar1[1];
    *puVar2 = uVar9;
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRetain(uVar3);
  }
  else {
    lVar8 = *param_2;
    *param_1 = lVar8;
    uVar7 = (ulong)uVar4 & 0xff;
    param_1 = (long *)(lVar8 + (uVar7 + 0x10 & (uVar7 ^ 0xffffffffffffffff)));
  }
  _swift_retain(lVar8);
  return param_1;
}

