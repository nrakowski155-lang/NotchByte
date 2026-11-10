// rea decompile_all
// name: FUN_1004a08bc
// address: 0x1004a08bc
// body: available
// range: 0x1004a08bc-0x1004a0a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004a08bc(undefined8 param_1,undefined *param_2)

{
  ulong uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  Iterator IVar5;
  Iterator IVar6;
  Index IVar7;
  _StringGuts _Var8;
  UnsafeBufferPointer<__int8> UVar9;
  uint uVar10;
  undefined8 uVar11;
  
  IVar5._depth = (__int64)param_2;
  IVar6._depth = (__int64)param_2;
  _swift_bridgeObjectRetain();
  Swift::String::Iterator::_next(IVar5);
  do {
    uVar11 = 0;
    if ((undefined *)IVar6._depth == (undefined *)0x0) {
LAB_1004a0a64:
      _swift_bridgeObjectRelease(param_2);
      return uVar11;
    }
    if ((((undefined *)IVar5._depth == (undefined *)0x2e) &&
        ((undefined *)IVar6._depth == (undefined *)0xe100000000000000)) ||
       (_Var8.unknown = (undefined *)IVar6._depth,
       bVar4 = Swift::_stringCompareWithSmolCheck
                         ((_StringGuts)IVar5._depth,(_StringGuts)IVar6._depth,
                          (_StringComparisonResult)0x2e), bVar4)) {
LAB_1004a0a58:
      _swift_bridgeObjectRelease(IVar6._depth);
      uVar11 = 1;
      goto LAB_1004a0a64;
    }
    if ((((undefined1 *)IVar5._depth != &DAT_00000a0d) ||
        ((undefined *)IVar6._depth != (undefined *)0xe200000000000000)) &&
       (_Var8.unknown = (undefined *)IVar6._depth,
       bVar4 = Swift::_stringCompareWithSmolCheck
                         ((_StringGuts)IVar5._depth,(_StringGuts)IVar6._depth,
                          (_StringComparisonResult)0xd), !bVar4)) {
      uVar1 = IVar5._depth & 0xffffffffffff;
      if ((IVar6._depth & 0x2000000000000000U) != 0) {
        uVar1 = (ulong)IVar6._depth >> 0x38 & 0xf;
      }
      if (uVar1 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a0a94);
        (*pcVar3)();
      }
      if (((ulong)IVar6._depth >> 0x3c & 1) == 0) {
        if (((ulong)IVar6._depth >> 0x3d & 1) == 0) {
          if (((ulong)IVar5._depth >> 0x3c & 1) == 0) {
            UVar9 = Swift::_StringObject::get_sharedUTF8((_StringObject)IVar5._depth);
          }
          else {
            UVar9.unknown = (undefined *)((IVar6._depth & 0xfffffffffffffffU) + 0x20);
          }
          uVar10 = (uint)(byte)*UVar9.unknown;
        }
        else {
          uVar10 = (uint)IVar5._depth;
        }
        uVar2 = (int)LZCOUNT((uVar10 ^ 0xffffffff) & 0xff) - 0x18;
        if (-1 < (char)uVar10) {
          uVar2 = 1;
        }
        IVar7._byteNumber = ((ulong)uVar2 & 0xff) << 0x10;
      }
      else {
        IVar7 = Swift::String::UnicodeScalarView::_foreignIndex((Index)0xf,IVar5._depth);
      }
      if ((ulong)IVar7._byteNumber >> 0xe == uVar1 * 4) {
        _Var8.unknown = (undefined *)IVar5._depth;
        FUN_10025c5e4(IVar5._depth,IVar6._depth);
        if (((ulong)_Var8.unknown >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a0a9c);
          (*pcVar3)();
        }
        if (((ulong)_Var8.unknown & 0xffffff80) == 0) {
          _Var8.unknown = (undefined *)IVar6._depth;
          FUN_10025c5e4();
          if (((ulong)IVar5._depth >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a0aa0);
            (*pcVar3)();
          }
          _swift_bridgeObjectRelease();
          if ((IVar5._depth & 0xffffff00U) != 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1004a0a98);
            (*pcVar3)();
          }
          goto LAB_1004a0928;
        }
      }
      goto LAB_1004a0a58;
    }
    _swift_bridgeObjectRelease();
LAB_1004a0928:
    Swift::String::Iterator::_next(IVar6);
    IVar5._depth = IVar6._depth;
    IVar6._depth = (__int64)_Var8.unknown;
  } while( true );
}

