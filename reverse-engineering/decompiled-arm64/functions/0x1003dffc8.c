// rea decompile_all
// name: FUN_1003dffc8
// address: 0x1003dffc8
// body: available
// range: 0x1003dffc8-0x1003e01c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1003dffc8(__uint8 param_1,UTF8View param_2,ulong param_3,UTF8View param_4,ulong param_5)

{
  ulong uVar1;
  code *pcVar2;
  __uint8 _Var3;
  Index position;
  UnsafeBufferPointer<__int8> UVar4;
  ulong uVar5;
  uint uVar6;
  Index before;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined *local_78;
  ulong uStack_70;
  Index local_68;
  
  uVar7 = (ulong)param_2.unknown >> 0xe;
  if (param_3 >> 0xe != uVar7) {
    local_68._byteNumber = param_3;
    Swift::Substring::UTF8View::formIndex((Index)&local_68,param_2);
    before._byteNumber = local_68._byteNumber;
    _Var3 = Swift::Substring::UTF8View::get_subscript(local_68,param_2);
    if (_Var3 == param_1) {
      uVar5 = 0;
      goto LAB_1003e0050;
    }
    if (uVar7 != (ulong)before._byteNumber >> 0xe) {
      uVar6 = (uint)((ulong)param_4.unknown >> 0x3b) & 1;
      if ((param_5 & 0x1000000000000000) == 0) {
        uVar6 = 1;
      }
      uVar1 = (ulong)param_4.unknown & 0xffffffffffff;
      if ((param_5 & 0x2000000000000000) != 0) {
        uVar1 = param_5 >> 0x38 & 0xf;
      }
      do {
        if ((before._byteNumber & 0xcU) == 4L << uVar6) {
          FUN_100089fa0(before._byteNumber,param_4.unknown,param_5);
        }
        if ((ulong)before._byteNumber < 0x4000) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e01c0);
          (*pcVar2)();
        }
        if ((param_5 >> 0x3c & 1) == 0) {
          before._byteNumber = (before._byteNumber & 0xffffffffffff0000U) - 0xfffc;
        }
        else {
          if (uVar1 < (ulong)before._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e01c8);
            (*pcVar2)();
          }
          before = Swift::String::UTF8View::_foreignIndex(before,param_4);
        }
        position._byteNumber = before._byteNumber;
        if ((before._byteNumber & 0xcU) == 4L << uVar6) {
          FUN_100089fa0(before._byteNumber,param_4.unknown,param_5);
        }
        if (((ulong)position._byteNumber >> 0xe < uVar7) ||
           (param_3 >> 0xe <= (ulong)position._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e01c4);
          (*pcVar2)();
        }
        if ((param_5 >> 0x3c & 1) == 0) {
          if ((param_5 >> 0x3d & 1) == 0) {
            UVar4.unknown = (undefined *)((param_5 & 0xfffffffffffffff) + 0x20);
            if (((ulong)param_4.unknown >> 0x3c & 1) == 0) {
              UVar4 = Swift::_StringObject::get_sharedUTF8(param_4.unknown);
            }
            _Var3 = UVar4.unknown[(ulong)position._byteNumber >> 0x10];
          }
          else {
            local_78 = param_4.unknown;
            uStack_70 = param_5 & 0xffffffffffffff;
            _Var3 = *(__uint8 *)((long)&local_78 + ((ulong)position._byteNumber >> 0x10));
          }
        }
        else {
          _Var3 = Swift::String::UTF8View::_foreignSubscript(position,param_4);
        }
        uVar5 = (ulong)(_Var3 != param_1);
        if (_Var3 == param_1) goto LAB_1003e0050;
      } while (uVar7 != (ulong)before._byteNumber >> 0xe);
      before._byteNumber = 0;
      goto LAB_1003e0050;
    }
  }
  before._byteNumber = 0;
  uVar5 = 1;
LAB_1003e0050:
  auVar8._8_8_ = uVar5;
  auVar8._0_8_ = before._byteNumber;
  return auVar8;
}

