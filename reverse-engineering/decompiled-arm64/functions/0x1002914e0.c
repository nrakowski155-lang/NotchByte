// rea decompile_all
// name: FUN_1002914e0
// address: 0x1002914e0
// body: available
// range: 0x1002914e0-0x100291793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002914e0(UTF8View param_1,ulong param_2,UTF8View param_3,ulong param_4,UTF8View param_5,
             ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  __uint8 _Var4;
  __uint8 _Var5;
  Index position;
  Index after;
  UnsafeBufferPointer<__int8> UVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  Index after_00;
  undefined *local_70;
  ulong uStack_68;
  
  uVar7 = (uint)((ulong)param_5.unknown >> 0x3b) & 1;
  if ((param_6 & 0x1000000000000000) == 0) {
    uVar7 = 1;
  }
  uVar1 = (ulong)param_5.unknown & 0xffffffffffff;
  if ((param_6 & 0x2000000000000000) != 0) {
    uVar1 = param_6 >> 0x38 & 0xf;
  }
  uVar2 = (ulong)param_1.unknown & 0xffffffffffff;
  if ((param_2 & 0x2000000000000000) != 0) {
    uVar2 = param_2 >> 0x38 & 0xf;
  }
  uVar8 = (uint)((ulong)param_1.unknown >> 0x3b) & 1;
  if ((param_2 & 0x1000000000000000) == 0) {
    uVar8 = 1;
  }
  uVar11 = 4L << uVar8;
  _swift_bridgeObjectRetain(param_6);
  _swift_bridgeObjectRetain(param_2);
  after_00._byteNumber = 0xf;
  after._byteNumber = (__int64)param_3.unknown;
  do {
    uVar13 = after._byteNumber ^ param_4;
    if (uVar13 < 0x4000) {
      if (uVar2 << 2 == (ulong)after_00._byteNumber >> 0xe) {
        uVar10 = 1;
LAB_100291750:
        _swift_bridgeObjectRelease(param_6);
        _swift_bridgeObjectRelease(param_2);
        return uVar10;
      }
      _Var4 = 0;
    }
    else {
      _Var4 = Swift::Substring::UTF8View::get_subscript(after,param_3);
      if ((after._byteNumber & 0xcU) == 4L << uVar7) {
        FUN_100089fa0(after._byteNumber,param_5.unknown,param_6);
        if ((param_6 >> 0x3c & 1) != 0) goto LAB_100291710;
LAB_1002915e4:
        after._byteNumber = (after._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      else {
        if ((param_6 >> 0x3c & 1) == 0) goto LAB_1002915e4;
LAB_100291710:
        if (uVar1 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100291794);
          (*pcVar3)();
        }
        after = Swift::String::UTF8View::_foreignIndex(after,param_5);
      }
      if (uVar2 << 2 == (ulong)after_00._byteNumber >> 0xe) {
        uVar10 = 0;
        goto LAB_100291750;
      }
    }
    uVar9 = after_00._byteNumber & 0xc;
    position._byteNumber = after_00._byteNumber;
    if (uVar9 == uVar11) {
      FUN_100089fa0(after_00._byteNumber,param_1.unknown,param_2);
    }
    uVar12 = (ulong)position._byteNumber >> 0x10;
    if (uVar2 <= uVar12) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10029178c);
      (*pcVar3)();
    }
    if ((param_2 >> 0x3c & 1) == 0) {
      if ((param_2 >> 0x3d & 1) != 0) {
        local_70 = param_1.unknown;
        uStack_68 = param_2 & 0xffffffffffffff;
        _Var5 = *(__uint8 *)((long)&local_70 + uVar12);
        goto joined_r0x0001002916a0;
      }
      UVar6.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
      if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
        UVar6 = Swift::_StringObject::get_sharedUTF8(param_1.unknown);
      }
      _Var5 = UVar6.unknown[uVar12];
      if (uVar9 == uVar11) goto LAB_1002916a4;
LAB_100291660:
      if ((param_2 >> 0x3c & 1) == 0) goto LAB_100291664;
LAB_1002916bc:
      if (uVar2 <= (ulong)after_00._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100291790);
        (*pcVar3)();
      }
      after_00 = Swift::String::UTF8View::_foreignIndex(after_00,param_1);
    }
    else {
      _Var5 = Swift::String::UTF8View::_foreignSubscript(position,param_1);
joined_r0x0001002916a0:
      if (uVar9 != uVar11) goto LAB_100291660;
LAB_1002916a4:
      FUN_100089fa0(after_00._byteNumber,param_1.unknown,param_2);
      if ((param_2 >> 0x3c & 1) != 0) goto LAB_1002916bc;
LAB_100291664:
      after_00._byteNumber = (after_00._byteNumber & 0xffffffffffff0000U) + 0x10004;
    }
    uVar10 = 0;
    if ((uVar13 < 0x4000) || (_Var4 != _Var5)) goto LAB_100291750;
  } while( true );
}

