// rea decompile_all
// name: FUN_10044e574
// address: 0x10044e574
// body: available
// range: 0x10044e574-0x10044e677 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10044e574(void)

{
  ulong uVar1;
  UTF8View UVar2;
  ulong uVar3;
  code *pcVar4;
  __uint8 _Var5;
  uint uVar7;
  Index IVar8;
  undefined8 *unaff_x20;
  ulong uVar9;
  uint uVar6;
  
  IVar8._byteNumber = unaff_x20[4];
  uVar9 = IVar8._byteNumber ^ unaff_x20[1];
  if (uVar9 < 0x4000) {
    uVar6 = 0;
  }
  else {
    UVar2.unknown = (undefined *)unaff_x20[2];
    uVar3 = unaff_x20[3];
    _Var5 = Swift::Substring::UTF8View::get_subscript(IVar8,(undefined *)*unaff_x20);
    uVar6 = (uint)_Var5;
    uVar7 = (uint)((ulong)UVar2.unknown >> 0x3b) & 1;
    if ((uVar3 & 0x1000000000000000) == 0) {
      uVar7 = 1;
    }
    if ((IVar8._byteNumber & 0xcU) == 4L << uVar7) {
      FUN_100089fa0(IVar8._byteNumber,UVar2.unknown,uVar3);
    }
    if ((uVar3 >> 0x3c & 1) == 0) {
      unaff_x20[4] = (IVar8._byteNumber & 0xffffffffffff0000U) + 0x10004;
    }
    else {
      uVar1 = (ulong)UVar2.unknown & 0xffffffffffff;
      if ((uVar3 & 0x2000000000000000) != 0) {
        uVar1 = uVar3 >> 0x38 & 0xf;
      }
      if (uVar1 <= (ulong)IVar8._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10044e678);
        (*pcVar4)();
      }
      IVar8 = Swift::String::UTF8View::_foreignIndex(IVar8,UVar2);
      unaff_x20[4] = IVar8._byteNumber;
    }
  }
  return uVar6 | (uint)(uVar9 < 0x4000) << 8;
}

