// rea decompile_all
// name: FUN_1001b5af4
// address: 0x1001b5af4
// body: available
// range: 0x1001b5af4-0x1001b5c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b5af4(char *param_1,undefined *param_2,ulong param_3,ulong param_4)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  ulong uVar3;
  _StringGuts _Var4;
  code *pcVar5;
  bool bVar6;
  Hasher into;
  long *unaff_x20;
  long lVar7;
  long lVar8;
  ulong uVar9;
  String SVar10;
  undefined1 auStack_98 [72];
  
  uVar9 = *(ulong *)(*unaff_x20 + 0x10);
  uVar3 = *(ulong *)(*unaff_x20 + 0x18);
  if ((uVar3 <= uVar9) || ((param_4 & 1) == 0)) {
    if ((param_4 & 1) == 0) {
      if (uVar9 < uVar3) {
        FUN_1001b5e24();
        goto LAB_1001b5c3c;
      }
      FUN_1001b631c(uVar9 + 1);
    }
    else {
      FUN_1001b6944(uVar9 + 1);
    }
    lVar7 = *unaff_x20;
    Swift::Hasher::init(*(__int64 *)(lVar7 + 0x28));
    into.unknown = auStack_98;
    SVar10.bridgeObject = param_2;
    SVar10.str = param_1;
    Swift::String::hash(into,SVar10);
    param_3 = Swift::Hasher::_finalize(into);
    uVar9 = -1L << ((ulong)*(byte *)(lVar7 + 0x20) & 0x3f);
    param_3 = param_3 & (uVar9 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar7 + 0x38 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) & 1) != 0
       ) {
      lVar8 = *(long *)(lVar7 + 0x30);
      puVar1 = (undefined8 *)(lVar8 + param_3 * 0x10);
      _Var2.unknown = (undefined *)*puVar1;
      _Var4.unknown = (undefined *)puVar1[1];
      if (_Var2.unknown != param_1 || _Var4.unknown != param_2) {
        bVar6 = Swift::_stringCompareWithSmolCheck
                          (_Var2,_Var4,(_StringComparisonResult)(__int8)param_1);
        if (!bVar6) {
          do {
            param_3 = param_3 + 1 & ~uVar9;
            if ((*(ulong *)(lVar7 + 0x38 + (param_3 >> 3 & 0xffffffffffffff8)) >> (param_3 & 0x3f) &
                1) == 0) goto LAB_1001b5c3c;
            puVar1 = (undefined8 *)(lVar8 + param_3 * 0x10);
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
      pcVar5 = (code *)SoftwareBreakpoint(1,0x1001b5c3c);
      (*pcVar5)();
    }
  }
LAB_1001b5c3c:
  lVar8 = *unaff_x20;
  lVar7 = lVar8 + (param_3 >> 6) * 8;
  *(ulong *)(lVar7 + 0x38) = *(ulong *)(lVar7 + 0x38) | 1L << (param_3 & 0x3f);
  puVar1 = (undefined8 *)(*(long *)(lVar8 + 0x30) + param_3 * 0x10);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  if (!SCARRY8(*(long *)(lVar8 + 0x10),1)) {
    *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x1001b5c98);
  (*pcVar5)();
}

