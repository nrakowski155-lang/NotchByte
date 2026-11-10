// rea decompile_all
// name: FUN_1000e35a4
// address: 0x1000e35a4
// body: available
// range: 0x1000e35a4-0x1000e3683 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1000e35a4(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  Date DVar6;
  UUID UVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  
  uVar4 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar9 = *param_2;
  *param_1 = lVar9;
  if ((uVar4 >> 0x11 & 1) == 0) {
    iVar5 = *(int *)(param_3 + 0x14);
    DVar6 = Foundation::Date::typeMetadataAccessor();
    pcVar10 = *(code **)(*(long *)(DVar6.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(lVar9);
    (*pcVar10)((long)param_1 + (long)iVar5,(long)param_2 + (long)iVar5,DVar6.unknown);
    iVar5 = *(int *)(param_3 + 0x1c);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
    uVar3 = puVar2[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar3;
    UVar7 = Foundation::UUID::typeMetadataAccessor();
    pcVar10 = *(code **)(*(long *)(UVar7.unknown + -8) + 0x10);
    _swift_retain(uVar3);
    (*pcVar10)((long)param_1 + (long)iVar5,(long)param_2 + (long)iVar5,UVar7.unknown);
  }
  else {
    uVar8 = (ulong)uVar4 & 0xff;
    param_1 = (long *)(lVar9 + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)));
    _swift_retain(lVar9);
  }
  return param_1;
}

