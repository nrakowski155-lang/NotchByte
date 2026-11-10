// rea decompile_all
// name: FUN_1001b6fd0
// address: 0x1001b6fd0
// body: available
// range: 0x1001b6fd0-0x1001b714b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001b6fd0(char *param_1,undefined *param_2)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  bool bVar4;
  int iVar5;
  Hasher into;
  ulong uVar6;
  long *unaff_x20;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  String SVar13;
  long local_98 [9];
  
  lVar7 = *unaff_x20;
  Swift::Hasher::init(*(__int64 *)(lVar7 + 0x28));
  _swift_bridgeObjectRetain(lVar7);
  into.unknown = (undefined *)local_98;
  SVar13.bridgeObject = param_2;
  SVar13.str = param_1;
  Swift::String::hash(into,SVar13);
  uVar6 = Swift::Hasher::_finalize(into);
  uVar11 = -1L << ((ulong)*(byte *)(lVar7 + 0x20) & 0x3f);
  uVar6 = uVar6 & (uVar11 ^ 0xffffffffffffffff);
  if ((*(ulong *)(lVar7 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) == 0) {
LAB_1001b7108:
    _swift_bridgeObjectRelease(lVar7);
    uVar8 = 0;
    uVar9 = 0;
  }
  else {
    lVar10 = *(long *)(lVar7 + 0x30);
    puVar1 = (undefined8 *)(lVar10 + uVar6 * 0x10);
    _Var2.unknown = (undefined *)*puVar1;
    _Var3.unknown = (undefined *)puVar1[1];
    if (_Var2.unknown != param_1 || _Var3.unknown != param_2) {
      bVar4 = Swift::_stringCompareWithSmolCheck
                        (_Var2,_Var3,(_StringComparisonResult)(__int8)param_1);
      if (!bVar4) {
        do {
          uVar6 = uVar6 + 1 & ~uVar11;
          if ((*(ulong *)(lVar7 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) ==
              0) goto LAB_1001b7108;
          puVar1 = (undefined8 *)(lVar10 + uVar6 * 0x10);
          _Var2.unknown = (undefined *)*puVar1;
          _Var3.unknown = (undefined *)puVar1[1];
        } while ((_Var2.unknown != param_1 || _Var3.unknown != param_2) &&
                (bVar4 = Swift::_stringCompareWithSmolCheck
                                   (_Var2,_Var3,(_StringComparisonResult)(__int8)param_1), !bVar4));
      }
    }
    _swift_bridgeObjectRelease(lVar7);
    iVar5 = (int)*unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native();
    local_98[0] = *unaff_x20;
    if (iVar5 == 0) {
      FUN_1001b5e24();
    }
    puVar1 = (undefined8 *)(*(long *)(local_98[0] + 0x30) + uVar6 * 0x10);
    uVar8 = *puVar1;
    uVar9 = puVar1[1];
    FUN_1001b73c0(uVar6);
    *unaff_x20 = local_98[0];
  }
  auVar12._8_8_ = uVar9;
  auVar12._0_8_ = uVar8;
  return auVar12;
}

