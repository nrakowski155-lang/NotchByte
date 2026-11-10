// rea decompile_all
// name: FUN_1001a9940
// address: 0x1001a9940
// body: available
// range: 0x1001a9940-0x1001a99fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a9940(undefined8 *param_1)

{
  undefined8 *puVar1;
  Binding BVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_28;
  
  BVar2.unknown = &DAT_10076bbd0;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar2);
  if (*(long *)(local_28 + 0x10) != 0) {
    _swift_bridgeObjectRetain(local_28);
    lVar3 = 0x646c656873;
    uVar4 = 0;
    FUN_10000e920();
    if ((uVar4 & 1) != 0) {
      puVar1 = (undefined8 *)(*(long *)(local_28 + 0x38) + lVar3 * 0x20);
      uVar8 = puVar1[1];
      uVar6 = *puVar1;
      uVar7 = puVar1[3];
      uVar5 = puVar1[2];
      _swift_bridgeObjectRelease_n(local_28,2);
      param_1[3] = uVar7;
      param_1[2] = uVar5;
      goto LAB_1001a99e8;
    }
    _swift_bridgeObjectRelease(local_28);
  }
  _swift_bridgeObjectRelease(local_28);
  uVar6 = 0;
  uVar8 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
LAB_1001a99e8:
  param_1[1] = uVar8;
  *param_1 = uVar6;
  return;
}

