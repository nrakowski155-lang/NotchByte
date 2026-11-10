// rea decompile_all
// name: FUN_100252db4
// address: 0x100252db4
// body: available
// range: 0x100252db4-0x100252f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100252db4(char *param_1,undefined *param_2,ulong param_3,ulong param_4)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  ulong uVar3;
  _StringGuts _Var4;
  code *pcVar5;
  bool bVar6;
  Hasher HVar7;
  long *unaff_x20;
  long lVar8;
  long lVar9;
  ulong uVar10;
  String SVar11;
  undefined1 auStack_98 [72];
  
  uVar10 = *(ulong *)(*unaff_x20 + 0x10);
  uVar3 = *(ulong *)(*unaff_x20 + 0x18);
  if ((uVar3 <= uVar10) || ((param_4 & 1) == 0)) {
    HVar7.unknown = param_2;
    if ((param_4 & 1) == 0) {
      if (uVar10 < uVar3) {
        FUN_100252f64();
        goto LAB_100252f08;
      }
      FUN_100253110(uVar10 + 1);
    }
    else {
      FUN_1002533c4(uVar10 + 1);
    }
    lVar8 = *unaff_x20;
    Swift::Hasher::init(*(__int64 *)(lVar8 + 0x28));
    Swift::Hasher::_combine(0,HVar7);
    HVar7.unknown = auStack_98;
    SVar11.bridgeObject = param_2;
    SVar11.str = param_1;
    Swift::String::hash(HVar7,SVar11);
    param_3 = Swift::Hasher::_finalize(HVar7);
    uVar10 = -1L << ((ulong)*(byte *)(lVar8 + 0x20) & 0x3f);
    param_3 = param_3 & (uVar10 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar8 + 0x38 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) & 1) != 0
       ) {
      lVar9 = *(long *)(lVar8 + 0x30);
      puVar1 = (undefined8 *)(lVar9 + param_3 * 0x10);
      _Var2.unknown = (undefined *)*puVar1;
      _Var4.unknown = (undefined *)puVar1[1];
      if (_Var2.unknown != param_1 || _Var4.unknown != param_2) {
        bVar6 = Swift::_stringCompareWithSmolCheck
                          (_Var2,_Var4,(_StringComparisonResult)(__int8)param_1);
        if (!bVar6) {
          do {
            param_3 = param_3 + 1 & ~uVar10;
            if ((*(ulong *)(lVar8 + 0x38 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) &
                1) == 0) goto LAB_100252f08;
            puVar1 = (undefined8 *)(lVar9 + param_3 * 0x10);
            _Var2.unknown = (undefined *)*puVar1;
            _Var4.unknown = (undefined *)puVar1[1];
          } while ((_Var2.unknown != param_1 || _Var4.unknown != param_2) &&
                  (bVar6 = Swift::_stringCompareWithSmolCheck
                                     (_Var2,_Var4,(_StringComparisonResult)(__int8)param_1), !bVar6)
                  );
        }
      }
      Swift::_ELEMENT_TYPE_OF_SET_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100252f08);
      (*pcVar5)();
    }
  }
LAB_100252f08:
  lVar9 = *unaff_x20;
  lVar8 = lVar9 + (param_3 >> 6) * 8;
  *(ulong *)(lVar8 + 0x38) = *(ulong *)(lVar8 + 0x38) | 1L << (param_3 & 0x3f);
  puVar1 = (undefined8 *)(*(long *)(lVar9 + 0x30) + param_3 * 0x10);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  if (!SCARRY8(*(long *)(lVar9 + 0x10),1)) {
    *(long *)(lVar9 + 0x10) = *(long *)(lVar9 + 0x10) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x100252f64);
  (*pcVar5)();
}

