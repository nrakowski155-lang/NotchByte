// rea decompile_all
// name: FUN_100291870
// address: 0x100291870
// body: available
// range: 0x100291870-0x100291d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100291870(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  UTF8View UVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *pcVar10;
  bool bVar11;
  undefined *puVar12;
  undefined *puVar13;
  _StringGuts _Var14;
  long lVar15;
  undefined *puVar16;
  long lVar17;
  Index from;
  Index to;
  _StringGuts _Var18;
  undefined *puVar19;
  void *pvVar20;
  undefined *puVar21;
  ulong uVar22;
  uint uVar23;
  undefined8 *puVar24;
  _StringGuts unaff_x23;
  undefined *puVar25;
  String SVar26;
  
  puVar12 = (undefined *)0x7fffffffffffffff;
  FUN_100290b70(0x7fffffffffffffff,1,param_1,param_2);
  _Var18.unknown = puVar12;
  if (*(long *)(puVar12 + 0x10) != 0) {
    uVar2 = *(undefined8 *)(puVar12 + 0x20);
    uVar7 = *(undefined8 *)(puVar12 + 0x28);
    uVar3 = *(undefined8 *)(puVar12 + 0x30);
    uVar8 = *(undefined8 *)(puVar12 + 0x38);
    puVar24 = (undefined8 *)(puVar12 + *(long *)(puVar12 + 0x10) * 0x20);
    uVar4 = *puVar24;
    uVar9 = puVar24[1];
    uVar5 = puVar24[2];
    _Var14.unknown = (undefined *)puVar24[3];
    _swift_bridgeObjectRetain(uVar8);
    _swift_bridgeObjectRetain(_Var14.unknown);
    unaff_x23.unknown = (undefined *)0x4745422d2d2d2d2d;
    _Var18.unknown = (undefined *)0xeb00000000204e49;
    FUN_100290fc0(0x4745422d2d2d2d2d,0xeb00000000204e49,0x2d2d2d2d2d,&DAT_e500000000000000,uVar2,
                  uVar7,uVar3,uVar8);
    _swift_bridgeObjectRelease(uVar8);
    if (_Var18.unknown != (undefined *)0x0) {
      _swift_bridgeObjectRetain(_Var18.unknown);
      puVar13 = (undefined *)0x444e452d2d2d2d2d;
      puVar19 = (undefined *)0xe900000000000020;
      FUN_100290fc0(0x444e452d2d2d2d2d,0xe900000000000020,0x2d2d2d2d2d,&DAT_e500000000000000,uVar4,
                    uVar9,uVar5,_Var14.unknown);
      _swift_bridgeObjectRelease(_Var14.unknown);
      if (puVar19 == (undefined *)0x0) {
        _swift_bridgeObjectRelease_n(_Var18.unknown,2);
        goto LAB_1002919e8;
      }
      if (unaff_x23.unknown == puVar13 && _Var18.unknown == puVar19) {
        _swift_bridgeObjectRelease(_Var18.unknown);
        _swift_bridgeObjectRelease(puVar19);
LAB_100291a5c:
        puVar13 = puVar12 + 0x20;
        lVar15 = 1;
        uVar22 = 0;
        FUN_10027876c();
        puVar19 = (undefined *)(uVar22 >> 1);
        if (SBORROW8((long)puVar19,(long)puVar13)) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x100291d5c);
          (*pcVar10)();
        }
        if (0 < (long)puVar19 - (long)puVar13) {
          puVar16 = (undefined *)0x1;
          lVar17 = lVar15;
          puVar21 = puVar12;
          puVar25 = puVar13;
          FUN_10027876c();
          puVar25 = (undefined *)((ulong)puVar25 >> 1);
          if (puVar21 != puVar25) {
            puVar24 = (undefined8 *)(lVar17 + (long)puVar21 * 0x20 + 0x10);
            do {
              if ((long)puVar25 <= (long)puVar21) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(1,0x100291d58);
                (*pcVar10)();
              }
              from._byteNumber = puVar24[-2];
              to._byteNumber = puVar24[-1];
              UVar6.unknown = (undefined *)*puVar24;
              uVar22 = puVar24[1];
              uVar23 = (uint)((ulong)UVar6.unknown >> 0x3b) & 1;
              if ((uVar22 & 0x1000000000000000) == 0) {
                uVar23 = 1;
              }
              if ((from._byteNumber & 0xcU) == 4L << (ulong)uVar23) {
                FUN_100089fa0(from._byteNumber,UVar6.unknown,uVar22);
              }
              if ((to._byteNumber & 0xcU) == 4L << (ulong)uVar23) {
                FUN_100089fa0(to._byteNumber,UVar6.unknown,uVar22);
                if ((uVar22 >> 0x3c & 1) != 0) goto LAB_100291bf0;
LAB_100291b74:
                lVar17 = ((ulong)to._byteNumber >> 0x10) - ((ulong)from._byteNumber >> 0x10);
              }
              else {
                if ((uVar22 >> 0x3c & 1) == 0) goto LAB_100291b74;
LAB_100291bf0:
                uVar1 = (ulong)UVar6.unknown & 0xffffffffffff;
                if ((uVar22 & 0x2000000000000000) != 0) {
                  uVar1 = uVar22 >> 0x38 & 0xf;
                }
                if (uVar1 < (ulong)from._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1,0x100291d68);
                  (*pcVar10)();
                }
                if (uVar1 < (ulong)to._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1,0x100291d6c);
                  (*pcVar10)();
                }
                lVar17 = Swift::String::UTF8View::_foreignDistance(from,to,UVar6);
              }
              if (lVar17 != 0x40) {
                _swift_unknownObjectRetain(lVar15);
                _swift_bridgeObjectRelease(_Var18.unknown);
                _swift_unknownObjectRelease(puVar16);
                goto LAB_100291d10;
              }
              puVar21 = puVar21 + 1;
              puVar24 = puVar24 + 4;
            } while (puVar25 != puVar21);
          }
          _swift_unknownObjectRetain_n(lVar15,2);
          _swift_unknownObjectRelease(puVar16);
          if (puVar13 == puVar19) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x100291d60);
            (*pcVar10)();
          }
          if ((long)puVar19 <= (long)puVar13) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1,0x100291d64);
            (*pcVar10)();
          }
          lVar17 = *(long *)(puVar12 + (long)puVar19 * 0x20 + -0x20);
          FUN_10008a550(lVar17,*(undefined8 *)(puVar12 + (long)puVar19 * 0x20 + -0x18),
                        *(undefined8 *)(puVar12 + (long)puVar19 * 0x20 + -0x10),
                        *(undefined8 *)(puVar12 + (long)puVar19 * 0x20 + -8));
          if (lVar17 < 0x41) {
            FUN_1001be828(&DAT_100771ac0);
            FUN_1001d7668(&DAT_100771ac8,&DAT_100771ac0,
                          PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8);
            FUN_100291394();
            SVar26 = (extension_Swift)::Swift::Sequence::_joined
                               ((String)(ZEXT816(0xe000000000000000) << 0x40));
            _swift_unknownObjectRelease(lVar15);
            _swift_bridgeObjectRelease(0xe000000000000000);
            pvVar20 = SVar26.bridgeObject;
            Foundation::Data::_init((NSDataBase64DecodingOptions)SVar26.str);
            _swift_bridgeObjectRelease(SVar26.bridgeObject);
            if ((ulong)pvVar20 >> 0x3c < 0xf) {
              _swift_unknownObjectRelease(lVar15);
              return unaff_x23.unknown;
            }
          }
          else {
            _swift_unknownObjectRelease(lVar15);
          }
        }
        _swift_bridgeObjectRelease(_Var18.unknown);
        puVar16 = _Var18.unknown;
LAB_100291d10:
        FUN_1002901c4();
        _swift_allocError(&DAT_100720d98,puVar16,0,0);
        _swift_willThrow();
        _swift_unknownObjectRelease(lVar15);
        return unaff_x23.unknown;
      }
      bVar11 = Swift::_stringCompareWithSmolCheck
                         (unaff_x23,_Var18,(_StringComparisonResult)(__int8)puVar13);
      _swift_bridgeObjectRelease(_Var18.unknown);
      _swift_bridgeObjectRelease(puVar19);
      _Var14.unknown = _Var18.unknown;
      if (bVar11) goto LAB_100291a5c;
    }
    _swift_bridgeObjectRelease(_Var14.unknown);
    _Var18.unknown = _Var14.unknown;
  }
LAB_1002919e8:
  FUN_1002901c4();
  _swift_allocError(&DAT_100720d98,_Var18.unknown,0,0);
  _swift_willThrow();
  _swift_bridgeObjectRelease(puVar12);
  return unaff_x23.unknown;
}

