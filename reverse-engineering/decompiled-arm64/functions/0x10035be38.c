// rea decompile_all
// name: FUN_10035be38
// address: 0x10035be38
// body: available
// range: 0x10035be38-0x10035bf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10035be38(long param_1,long *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar6 = *(long *)(param_1 + 0x10);
  FUN_10037a110(0,lVar6,0);
  if (lVar6 == 0) {
    _swift_bridgeObjectRetain(param_1);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    lVar8 = param_1 + 0x38;
    do {
      uVar1 = *(undefined8 *)(lVar8 + -0x18);
      uVar5 = *(ulong *)(*param_2 + 0x10);
      _swift_unknownObjectRetain_n(uVar1,2);
      FUN_10039e364();
      _swift_unknownObjectRelease(uVar1);
      uVar7 = *(ulong *)(*param_2 + 0x10);
      _swift_unknownObjectRelease(uVar1);
      if (uVar7 < uVar5) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035bf74);
        (*pcVar4)();
      }
      uVar2 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar2) {
        FUN_10037a110(1 < *(ulong *)(puVar3 + 0x18),uVar2 + 1,1);
      }
      lVar8 = lVar8 + 0x20;
      *(ulong *)(puVar3 + 0x10) = uVar2 + 1;
      *(ulong *)(puVar3 + uVar2 * 0x10 + 0x20) = uVar5;
      *(ulong *)(puVar3 + uVar2 * 0x10 + 0x28) = uVar7;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar3;
}

