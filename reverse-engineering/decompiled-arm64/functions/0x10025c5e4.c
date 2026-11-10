// rea decompile_all
// name: FUN_10025c5e4
// address: 0x10025c5e4
// body: available
// range: 0x10025c5e4-0x10025c6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10025c5e4(_StringGuts param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  Scalar SVar3;
  UnsafeBufferPointer<__int8> UVar4;
  ulong uVar5;
  tuple2_conflict7 tVar6;
  undefined1 auVar7 [16];
  undefined *local_50;
  ulong uStack_48;
  
  UVar4.unknown = (undefined *)&local_50;
  uVar5 = param_2 >> 0x38 & 0xf;
  uVar1 = (ulong)param_1.unknown & 0xffffffffffff;
  if ((param_2 & 0x2000000000000000) != 0) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0) {
    SVar3.unknown = (undefined *)0x0;
  }
  else {
    uVar2 = 0;
    FUN_10025c6c4(0xf,param_1.unknown,param_2);
    if ((param_2 >> 0x3c & 1) == 0) {
      if ((param_2 >> 0x3d & 1) == 0) {
        if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
          UVar4 = Swift::_StringObject::get_sharedUTF8(param_1.unknown);
        }
        else {
          UVar4.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
          param_2 = (ulong)param_1.unknown & 0xffffffffffff;
        }
      }
      else {
        uStack_48 = param_2 & 0xffffffffffffff;
        param_2 = uVar5;
        local_50 = param_1.unknown;
      }
      tVar6 = Swift::_decodeScalar(UVar4,param_2);
      param_2 = tVar6.scalarLength;
      SVar3 = tVar6._.unknown;
    }
    else {
      tVar6 = Swift::_StringGuts::foreignErrorCorrectedScalar
                        ((Index)(uVar2 & 0xffffffffffff0000),param_1);
      param_2 = tVar6.scalarLength;
      SVar3 = tVar6._.unknown;
    }
  }
  auVar7._0_8_ = (ulong)SVar3.unknown & 0xffffffff | (ulong)(uVar1 == 0) << 0x20;
  auVar7._8_8_ = param_2;
  return auVar7;
}

