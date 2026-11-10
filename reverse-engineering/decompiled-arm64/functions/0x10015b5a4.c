// rea decompile_all
// name: FUN_10015b5a4
// address: 0x10015b5a4
// body: available
// range: 0x10015b5a4-0x10015b65b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10015b5a4(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  Date DVar4;
  long lVar5;
  ulong uVar6;
  code *pcVar7;
  
  uVar2 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar2 >> 0x11 & 1) == 0) {
    *(char *)param_1 = (char)*param_2;
    lVar5 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = lVar5;
    lVar1 = param_2[4];
    param_1[3] = param_2[3];
    param_1[4] = lVar1;
    iVar3 = *(int *)(param_3 + 0x1c);
    DVar4 = Foundation::Date::typeMetadataAccessor();
    pcVar7 = *(code **)(*(long *)(DVar4.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(lVar5);
    _swift_bridgeObjectRetain(lVar1);
    (*pcVar7)((undefined1 *)((long)param_1 + (long)iVar3),
              (undefined1 *)((long)param_2 + (long)iVar3),DVar4.unknown);
  }
  else {
    lVar5 = *param_2;
    *param_1 = lVar5;
    uVar6 = (ulong)uVar2 & 0xff;
    param_1 = (long *)(lVar5 + (uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

