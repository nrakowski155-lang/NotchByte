// rea decompile_all
// name: FUN_1003df8c0
// address: 0x1003df8c0
// body: available
// range: 0x1003df8c0-0x1003df9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003df8c0(void)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  Index after;
  Index IVar5;
  UTF8View UVar6;
  UTF8View UVar7;
  undefined8 *unaff_x20;
  
  UVar6.unknown = (undefined *)*unaff_x20;
  uVar2 = unaff_x20[1];
  uVar1 = unaff_x20[2];
  lVar3 = unaff_x20[3];
  IVar5._byteNumber = (__int64)UVar6.unknown;
  if (lVar3 != 0) {
    _swift_bridgeObjectRetain(lVar3);
    after._byteNumber = 0x2e;
    UVar7.unknown = UVar6.unknown;
    FUN_1003dffc8(0x2e,UVar6.unknown,uVar2,uVar1,lVar3);
    if (((ulong)UVar7.unknown & 1) == 0) {
      IVar5 = Swift::Substring::UTF8View::index(after,UVar6);
      if (uVar2 >> 0xe < (ulong)IVar5._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003df9c4);
        (*pcVar4)();
      }
      FUN_100291794(IVar5._byteNumber,uVar2,UVar6.unknown,uVar2,uVar1,lVar3);
      if ((ulong)after._byteNumber >> 0xe < (ulong)UVar6.unknown >> 0xe) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003df9c8);
        (*pcVar4)();
      }
      FUN_100291794(UVar6.unknown,after._byteNumber,UVar6.unknown,uVar2,uVar1,lVar3);
      *unaff_x20 = UVar6.unknown;
      unaff_x20[1] = after._byteNumber;
      unaff_x20[2] = uVar1;
      unaff_x20[3] = lVar3;
    }
    else {
      _swift_bridgeObjectRelease(lVar3);
      unaff_x20[1] = 0;
      *unaff_x20 = 0;
      unaff_x20[3] = 0;
      unaff_x20[2] = 0;
    }
  }
  return (undefined *)IVar5._byteNumber;
}

