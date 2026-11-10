// rea decompile_all
// name: FUN_10006b1c4
// address: 0x10006b1c4
// body: available
// range: 0x10006b1c4-0x10006b43f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10006b1c4(long param_1,long param_2)

{
  _StringGuts _Var1;
  undefined *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  _StringGuts _Var6;
  code *pcVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  long lVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined *puVar15;
  
  lVar12 = *(long *)(param_1 + 0x10);
  if (lVar12 == *(long *)(param_2 + 0x10)) {
    if ((lVar12 != 0) && (param_1 != param_2)) {
      pbVar13 = (byte *)(param_1 + 0x20);
      pbVar14 = (byte *)(param_2 + 0x20);
      puVar15 = (undefined *)0x616964656d;
      do {
        if (lVar12 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10006b440);
          (*pcVar7)();
        }
        bVar4 = *pbVar13;
        bVar5 = *pbVar14;
        _Var1.unknown = (undefined1 *)0xe900000000000073;
        _Var6.unknown = (undefined *)0x7070416b63697571;
        if (bVar4 != 5) {
          _Var1.unknown = (undefined1 *)0xe800000000000000;
          _Var6.unknown = (undefined *)0x7473694c6f646f74;
        }
        puVar10 = (undefined *)0x726f7272696d;
        if (bVar4 != 3) {
          puVar10 = (undefined *)0x7365746f6e;
        }
        puVar11 = (undefined1 *)0xe600000000000000;
        if (bVar4 != 3) {
          puVar11 = &DAT_e500000000000000;
        }
        if (bVar4 < 5) {
          _Var1.unknown = puVar11;
          _Var6.unknown = puVar10;
        }
        puVar10 = puVar15;
        if (bVar4 != 1) {
          puVar10 = (undefined *)0x74756374726f6873;
        }
        puVar11 = &DAT_e500000000000000;
        if (bVar4 != 1) {
          puVar11 = (undefined1 *)0xe900000000000073;
        }
        puVar2 = (undefined *)0x7261646e656c6163;
        if (bVar4 != 0) {
          puVar2 = puVar10;
        }
        puVar3 = (undefined1 *)0xe800000000000000;
        if (bVar4 != 0) {
          puVar3 = puVar11;
        }
        if (bVar4 < 3) {
          _Var1.unknown = puVar3;
          _Var6.unknown = puVar2;
        }
        if (bVar5 < 3) {
          if (bVar5 == 0) {
            puVar11 = (undefined1 *)0xe800000000000000;
            puVar10 = (undefined *)0x7261646e656c6163;
            if (_Var6.unknown == (undefined *)0x7261646e656c6163) goto LAB_10006b3f8;
          }
          else {
            if (bVar5 != 1) {
              puVar10 = (undefined *)0x74756374726f6873;
              goto LAB_10006b3ac;
            }
            puVar11 = &DAT_e500000000000000;
            puVar10 = puVar15;
            if (_Var6.unknown == (undefined *)0x616964656d) goto LAB_10006b3f8;
          }
LAB_10006b224:
          bVar8 = Swift::_stringCompareWithSmolCheck
                            (_Var6,_Var1,(_StringComparisonResult)(__int8)puVar10);
          _swift_bridgeObjectRelease(_Var1.unknown);
          _swift_bridgeObjectRelease(puVar11);
          if (!bVar8) goto LAB_10006b414;
        }
        else {
          if (4 < bVar5) {
            if (bVar5 == 5) {
              puVar10 = (undefined *)0x7070416b63697571;
LAB_10006b3ac:
              puVar11 = (undefined1 *)0xe900000000000073;
              if (_Var6.unknown == puVar10) goto LAB_10006b3f8;
            }
            else {
              puVar11 = (undefined1 *)0xe800000000000000;
              puVar10 = (undefined *)0x7473694c6f646f74;
              if (_Var6.unknown == (undefined *)0x7473694c6f646f74) goto LAB_10006b3f8;
            }
            goto LAB_10006b224;
          }
          if (bVar5 != 3) {
            puVar11 = &DAT_e500000000000000;
            puVar10 = (undefined *)0x7365746f6e;
            if (_Var6.unknown == (undefined *)0x7365746f6e) goto LAB_10006b3f8;
            goto LAB_10006b224;
          }
          puVar11 = (undefined1 *)0xe600000000000000;
          puVar10 = (undefined *)0x726f7272696d;
          if (_Var6.unknown != (undefined *)0x726f7272696d) goto LAB_10006b224;
LAB_10006b3f8:
          if (_Var1.unknown != puVar11) goto LAB_10006b224;
          _swift_bridgeObjectRelease(_Var1.unknown);
          _swift_bridgeObjectRelease(puVar11);
        }
        pbVar13 = pbVar13 + 1;
        pbVar14 = pbVar14 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    uVar9 = 1;
  }
  else {
LAB_10006b414:
    uVar9 = 0;
  }
  return uVar9;
}

