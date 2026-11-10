// rea decompile_all
// name: FUN_10001d410
// address: 0x10001d410
// body: available
// range: 0x10001d410-0x10001d51b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10001d518 to 0x10059d624 _swift_deallocObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10001d410(void)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  URL UVar7;
  long unaff_x20;
  ulong uVar8;
  long lVar9;
  
  lVar3 = 0;
  FUN_10001c960();
  uVar8 = (ulong)*(byte *)(*(long *)(lVar3 + -8) + 0x50);
  puVar1 = (undefined8 *)(unaff_x20 + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)));
  puVar4 = &DAT_10075ea20;
  FUN_1000025c4(&DAT_10075ea20);
  puVar5 = puVar1;
  _swift_getEnumCaseMultiPayload(puVar1,puVar4);
  if ((int)puVar5 == 1) {
    lVar6 = 0;
    FUN_10014eb74();
    iVar2 = *(int *)(lVar6 + 0x24);
    UVar7 = Foundation::URL::typeMetadataAccessor();
    lVar9 = *(long *)(UVar7.unknown + -8);
    lVar6 = (long)puVar1 + (long)iVar2;
    (**(code **)(lVar9 + 0x30))(lVar6,1,UVar7.unknown);
    if ((int)lVar6 == 0) {
      (**(code **)(lVar9 + 8))((long)puVar1 + (long)iVar2,UVar7.unknown);
    }
  }
  else {
    _swift_release(*puVar1);
  }
  iVar2 = *(int *)(lVar3 + 0x14);
  UVar7 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar7.unknown + -8) + 8))((long)puVar1 + (long)iVar2,UVar7.unknown);
  _swift_deallocObject();
  return;
}

