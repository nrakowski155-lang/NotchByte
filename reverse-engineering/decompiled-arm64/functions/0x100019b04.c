// rea decompile_all
// name: FUN_100019b04
// address: 0x100019b04
// body: available
// range: 0x100019b04-0x100019d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100019b04(long param_1,long param_2)

{
  ulong uVar1;
  String *pSVar2;
  undefined8 *puVar3;
  char *pcVar4;
  _StringGuts _Var5;
  undefined *puVar6;
  _StringGuts _Var7;
  String SVar8;
  undefined *puVar9;
  code *pcVar10;
  bool bVar11;
  Hasher into;
  ulong uVar12;
  undefined *puVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auStack_a8 [72];
  
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar14 = *(ulong *)(param_1 + 0x10);
  if (uVar14 != 0) {
    uVar17 = 0;
    do {
      while( true ) {
        if (uVar14 <= uVar17) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x100019d14);
          (*pcVar10)();
        }
        uVar1 = uVar17 + 1;
        if (SCARRY8(uVar17,1)) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x100019d18);
          (*pcVar10)();
        }
        pSVar2 = (String *)(param_1 + 0x20 + uVar17 * 0x10);
        pcVar4 = pSVar2->str;
        puVar6 = pSVar2->bridgeObject;
        SVar8 = *pSVar2;
        uVar17 = uVar1;
        if (*(long *)(param_2 + 0x10) != 0) break;
        _swift_bridgeObjectRetain(puVar6);
LAB_100019c64:
        puVar13 = puVar9;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar13 & 1) == 0) {
          FUN_1001b44d8(0,*(long *)(puVar9 + 0x10) + 1,1);
        }
        uVar12 = *(ulong *)(puVar9 + 0x10);
        if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar12) {
          FUN_1001b44d8(1 < *(ulong *)(puVar9 + 0x18),uVar12 + 1,1);
        }
        *(ulong *)(puVar9 + 0x10) = uVar12 + 1;
        *(char **)(puVar9 + uVar12 * 0x10 + 0x20) = pcVar4;
        *(undefined **)(puVar9 + uVar12 * 0x10 + 0x28) = puVar6;
        if (uVar1 == uVar14) {
          return puVar9;
        }
      }
      Swift::Hasher::init(*(__int64 *)(param_2 + 0x28));
      _swift_bridgeObjectRetain(puVar6);
      into.unknown = auStack_a8;
      Swift::String::hash(into,SVar8);
      uVar12 = Swift::Hasher::_finalize(into);
      uVar16 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
      uVar12 = uVar12 & (uVar16 ^ 0xffffffffffffffff);
      if ((*(ulong *)(param_2 + 0x38 + (uVar12 >> 3 & 0xffffffffffffff8)) >> (uVar12 & 0x3f) & 1) ==
          0) goto LAB_100019c64;
      lVar15 = *(long *)(param_2 + 0x30);
      puVar3 = (undefined8 *)(lVar15 + uVar12 * 0x10);
      _Var5.unknown = (undefined *)*puVar3;
      _Var7.unknown = (undefined *)puVar3[1];
      if (_Var5.unknown != pcVar4 || _Var7.unknown != puVar6) {
        bVar11 = Swift::_stringCompareWithSmolCheck
                           (_Var5,_Var7,(_StringComparisonResult)(__int8)pcVar4);
        if (!bVar11) {
          do {
            uVar12 = uVar12 + 1 & ~uVar16;
            if ((*(ulong *)(param_2 + 0x38 + (uVar12 >> 3 & 0xffffffffffffff8)) >> (uVar12 & 0x3f) &
                1) == 0) goto LAB_100019c64;
            puVar3 = (undefined8 *)(lVar15 + uVar12 * 0x10);
            _Var5.unknown = (undefined *)*puVar3;
            _Var7.unknown = (undefined *)puVar3[1];
          } while ((_Var5.unknown != pcVar4 || _Var7.unknown != puVar6) &&
                  (bVar11 = Swift::_stringCompareWithSmolCheck
                                      (_Var5,_Var7,(_StringComparisonResult)(__int8)pcVar4), !bVar11
                  ));
        }
      }
      _swift_bridgeObjectRelease(puVar6);
    } while (uVar1 != uVar14);
  }
  return puVar9;
}

