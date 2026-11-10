// rea decompile_all
// name: FUN_10035c2f4
// address: 0x10035c2f4
// body: available
// range: 0x10035c2f4-0x10035c483 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10035c2f4(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar6 = param_1[2];
  FUN_10037a110(0,lVar6,0);
  if (lVar6 == 0) {
    _swift_bridgeObjectRetain(param_1);
  }
  else {
    FUN_100344010();
    puVar4 = param_1;
    _swift_bridgeObjectRetain();
    FUN_10043af40();
    do {
      uVar7 = *(ulong *)(*param_2 + 0x10);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar4,*(undefined1 *)(puVar4 + 1));
      FUN_1004549bc();
      uVar5 = *(ulong *)(*param_2 + 0x10);
      if (uVar5 < uVar7) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10035c484);
        (*pcVar3)();
      }
      uVar1 = *(ulong *)(puVar2 + 0x10);
      if (*(ulong *)(puVar2 + 0x18) >> 1 <= uVar1) {
        FUN_10037a110(1 < *(ulong *)(puVar2 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar2 + 0x10) = uVar1 + 1;
      *(ulong *)(puVar2 + uVar1 * 0x10 + 0x20) = uVar7;
      *(ulong *)(puVar2 + uVar1 * 0x10 + 0x28) = uVar5;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar2;
}

