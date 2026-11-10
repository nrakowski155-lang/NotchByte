// rea decompile_all
// name: FUN_1003df198
// address: 0x1003df198
// body: available
// range: 0x1003df198-0x1003df34b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1003df198(__uint8 param_1,Index param_2,ulong param_3,UTF8View param_4,ulong param_5)

{
  ulong uVar1;
  code *pcVar2;
  __uint8 _Var3;
  Index position;
  UnsafeBufferPointer<__int8> UVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined *local_70;
  ulong uStack_68;
  
  param_3 = param_3 >> 0xe;
  uVar7 = (ulong)param_2._byteNumber >> 0xe;
  if (uVar7 == param_3) {
    param_2._byteNumber = 0;
    uVar6 = 1;
  }
  else {
    uVar5 = (uint)((ulong)param_4.unknown >> 0x3b) & 1;
    if ((param_5 & 0x1000000000000000) == 0) {
      uVar5 = 1;
    }
    uVar1 = (ulong)param_4.unknown & 0xffffffffffff;
    if ((param_5 & 0x2000000000000000) != 0) {
      uVar1 = param_5 >> 0x38 & 0xf;
    }
    do {
      while( true ) {
        position._byteNumber = param_2._byteNumber;
        if ((param_2._byteNumber & 0xcU) == 4L << uVar5) {
          FUN_100089fa0(param_2._byteNumber,param_4.unknown,param_5);
        }
        if (((ulong)position._byteNumber >> 0xe < uVar7) ||
           (param_3 <= (ulong)position._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df348);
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
            local_70 = param_4.unknown;
            uStack_68 = param_5 & 0xffffffffffffff;
            _Var3 = *(__uint8 *)((long)&local_70 + ((ulong)position._byteNumber >> 0x10));
          }
        }
        else {
          _Var3 = Swift::String::UTF8View::_foreignSubscript(position,param_4);
        }
        uVar6 = (ulong)(_Var3 != param_1);
        if (_Var3 == param_1) goto LAB_1003df31c;
        if ((param_2._byteNumber & 0xcU) == 4L << uVar5) break;
        if ((param_5 >> 0x3c & 1) == 0) goto LAB_1003df21c;
LAB_1003df2b0:
        if (uVar1 <= (ulong)param_2._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df34c);
          (*pcVar2)();
        }
        param_2 = Swift::String::UTF8View::_foreignIndex(param_2,param_4);
        if (param_3 == (ulong)param_2._byteNumber >> 0xe) goto LAB_1003df318;
      }
      FUN_100089fa0(param_2._byteNumber,param_4.unknown,param_5);
      if ((param_5 >> 0x3c & 1) != 0) goto LAB_1003df2b0;
LAB_1003df21c:
      param_2._byteNumber = (param_2._byteNumber & 0xffffffffffff0000U) + 0x10004;
    } while (param_3 != (ulong)param_2._byteNumber >> 0xe);
LAB_1003df318:
    param_2._byteNumber = 0;
  }
LAB_1003df31c:
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = param_2._byteNumber;
  return auVar8;
}

