// rea decompile_all
// name: FUN_100175988
// address: 0x100175988
// body: available
// range: 0x100175988-0x100175a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100175a7c to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100175988(void)

{
  undefined8 *puVar1;
  int iVar2;
  URL UVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  long unaff_x20;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  
  UVar3 = Foundation::URL::typeMetadataAccessor();
  lVar10 = *(long *)(UVar3.unknown + -8);
  uVar7 = (ulong)*(byte *)(lVar10 + 0x50) + 0x10 &
          ((ulong)*(byte *)(lVar10 + 0x50) ^ 0xffffffffffffffff);
  lVar9 = *(long *)(lVar10 + 0x40);
  lVar4 = 0;
  FUN_100174e64();
  uVar8 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
  pcVar11 = *(code **)(lVar10 + 8);
  (*pcVar11)(unaff_x20 + uVar7,UVar3.unknown);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar7 + lVar9 + uVar8 & (uVar8 ^ 0xffffffffffffffff)));
  puVar5 = &DAT_10075ea20;
  FUN_1000025c4(&DAT_10075ea20);
  puVar6 = puVar1;
  _swift_getEnumCaseMultiPayload(puVar1,puVar5);
  if ((int)puVar6 == 1) {
    lVar4 = 0;
    FUN_10014eb74();
    iVar2 = *(int *)(lVar4 + 0x24);
    lVar4 = (long)puVar1 + (long)iVar2;
    (**(code **)(lVar10 + 0x30))(lVar4,1,UVar3.unknown);
    if ((int)lVar4 == 0) {
      (*pcVar11)((long)puVar1 + (long)iVar2,UVar3.unknown);
    }
  }
  else {
    _swift_release(*puVar1);
  }
  _swift_deallocObject();
  return;
}

