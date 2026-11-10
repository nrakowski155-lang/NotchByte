// rea decompile_all
// name: FUN_1000afd20
// address: 0x1000afd20
// body: available
// range: 0x1000afd20-0x1000b01f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1000afd20(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  _StringGuts _Var6;
  undefined8 uVar7;
  char *pcVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  undefined *puVar16;
  undefined1 *puVar17;
  ulong *puVar18;
  long lVar19;
  Hasher HVar20;
  ulong uVar21;
  _StringGuts _Var22;
  undefined1 *puVar23;
  ulong uVar24;
  String SVar25;
  undefined1 auStack_a8 [72];
  
  if (param_1 == param_2) {
LAB_1000b01d0:
    uVar7 = 1;
  }
  else {
    if (*(long *)(param_1 + 0x10) == *(long *)(param_2 + 0x10)) {
      lVar19 = 0;
      puVar18 = (ulong *)(param_1 + 0x38);
      uVar13 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
      uVar24 = 0xffffffffffffffff;
      if ((long)uVar13 < 0x40) {
        uVar24 = ~(-1L << (uVar13 & 0x3f));
      }
      uVar24 = uVar24 & *puVar18;
      uVar13 = uVar13 + 0x3f >> 6;
      puVar23 = (undefined1 *)0x80000001005a1cd0;
      if (uVar24 == 0) goto LAB_1000afdd4;
LAB_1000afdbc:
      uVar14 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar24 = uVar24 - 1 & uVar24;
      uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | lVar19 << 6;
      do {
        bVar1 = *(byte *)(*(long *)(param_1 + 0x30) + uVar14);
        Swift::Hasher::init(*(__int64 *)(param_2 + 0x28));
        if (bVar1 < 3) {
          if (bVar1 == 0) {
            pcVar8 = (char *)0x616964656d;
            HVar20.unknown = &DAT_e500000000000000;
          }
          else if (bVar1 == 1) {
            pcVar8 = (char *)0x79617274;
            HVar20.unknown = (undefined1 *)0xe400000000000000;
          }
          else {
            pcVar8 = (char *)0x7261646e656c6163;
            HVar20.unknown = (undefined1 *)0xe800000000000000;
          }
        }
        else if (bVar1 == 3) {
          pcVar8 = (char *)0x7641657461647075;
          HVar20.unknown = (undefined1 *)0xef656c62616c6961;
        }
        else if (bVar1 == 4) {
          pcVar8 = (char *)0x746f6f7465756c62;
          HVar20.unknown = (undefined1 *)0xef65636976654468;
        }
        else {
          pcVar8 = (char *)0xd000000000000011;
          HVar20.unknown = puVar23;
        }
        SVar25.bridgeObject = HVar20.unknown;
        SVar25.str = pcVar8;
        Swift::String::hash((Hasher)auStack_a8,SVar25);
        _swift_bridgeObjectRelease();
        uVar14 = Swift::Hasher::_finalize(HVar20);
        uVar11 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
        uVar14 = uVar14 & (uVar11 ^ 0xffffffffffffffff);
        if ((*(ulong *)(param_2 + 0x38 + (uVar14 >> 3 & 0xffffffffffffff8)) >> (uVar14 & 0x3f) & 1)
            == 0) break;
LAB_1000affd4:
        bVar2 = *(byte *)(*(long *)(param_2 + 0x30) + uVar14);
        if (2 < bVar2) {
          if (bVar2 == 3) {
            _Var6.unknown = (undefined *)0x7641657461647075;
            uVar21 = 0x6c62616c6961;
          }
          else {
            if (bVar2 != 4) {
              _Var6.unknown = (undefined *)0xd000000000000011;
              _Var22.unknown = puVar23;
              goto joined_r0x0001000b01a4;
            }
            _Var6.unknown = (undefined *)0x746f6f7465756c62;
            uVar21 = 0x636976654468;
          }
          _Var22.unknown = (undefined *)(uVar21 | 0xef65000000000000);
joined_r0x0001000b01a4:
          if (2 < bVar1) goto LAB_1000b001c;
LAB_1000b00f0:
          if (bVar1 != 0) {
            bVar5 = bVar1 == 1;
            puVar9 = (undefined *)0x79617274;
            if (!bVar5) {
              puVar9 = (undefined *)0x7261646e656c6163;
            }
            puVar12 = (undefined1 *)0xe400000000000000;
            puVar17 = (undefined1 *)0xe800000000000000;
            goto LAB_1000b011c;
          }
          puVar12 = &DAT_e500000000000000;
          puVar9 = (undefined *)0x616964656d;
          if (_Var6.unknown == (undefined *)0x616964656d) goto LAB_1000b0128;
LAB_1000b0130:
          bVar5 = Swift::_stringCompareWithSmolCheck
                            (_Var6,_Var22,(_StringComparisonResult)(__int8)puVar9);
          _swift_bridgeObjectRelease(_Var22.unknown);
          _swift_bridgeObjectRelease(puVar12);
          if (bVar5) goto LAB_1000b01bc;
          uVar14 = uVar14 + 1 & ~uVar11;
          if ((*(ulong *)(param_2 + 0x38 + (uVar14 >> 3 & 0xffffffffffffff8)) >> (uVar14 & 0x3f) & 1
              ) == 0) break;
          goto LAB_1000affd4;
        }
        if (bVar2 == 0) {
          _Var22.unknown = &DAT_e500000000000000;
          _Var6.unknown = (undefined *)0x616964656d;
          goto joined_r0x0001000b01a4;
        }
        _Var6.unknown = (undefined *)0x79617274;
        if (bVar2 != 1) {
          _Var6.unknown = (undefined *)0x7261646e656c6163;
        }
        _Var22.unknown = (undefined1 *)0xe400000000000000;
        if (bVar2 != 1) {
          _Var22.unknown = (undefined1 *)0xe800000000000000;
        }
        if (bVar1 < 3) goto LAB_1000b00f0;
LAB_1000b001c:
        puVar16 = (undefined *)0x746f6f7465756c62;
        if (bVar1 != 4) {
          puVar16 = (undefined *)0xd000000000000011;
        }
        puVar17 = (undefined1 *)0xef65636976654468;
        if (bVar1 != 4) {
          puVar17 = puVar23;
        }
        bVar5 = bVar1 == 3;
        puVar9 = (undefined *)0x7641657461647075;
        if (!bVar5) {
          puVar9 = puVar16;
        }
        puVar12 = (undefined1 *)0xef656c62616c6961;
LAB_1000b011c:
        if (!bVar5) {
          puVar12 = puVar17;
        }
        if (_Var6.unknown != puVar9) goto LAB_1000b0130;
LAB_1000b0128:
        if (_Var22.unknown != puVar12) goto LAB_1000b0130;
        _swift_bridgeObjectRelease(_Var22.unknown);
        _swift_bridgeObjectRelease(puVar12);
LAB_1000b01bc:
        if (uVar24 != 0) goto LAB_1000afdbc;
LAB_1000afdd4:
        lVar10 = lVar19 + 1;
        if (SCARRY8(lVar19,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1000b01f8);
          (*pcVar4)();
        }
        if ((long)uVar13 <= lVar10) goto LAB_1000b01d0;
        uVar24 = puVar18[lVar10];
        if (uVar24 == 0) {
          lVar10 = lVar19 + 2;
          if ((long)uVar13 <= lVar10) goto LAB_1000b01d0;
          uVar24 = puVar18[lVar10];
          if (uVar24 == 0) {
            lVar10 = lVar19 + 3;
            if ((long)uVar13 <= lVar10) goto LAB_1000b01d0;
            uVar24 = puVar18[lVar10];
            if (uVar24 == 0) {
              lVar10 = lVar19 + 4;
              if ((long)uVar13 <= lVar10) goto LAB_1000b01d0;
              uVar24 = puVar18[lVar10];
              if (uVar24 == 0) {
                lVar10 = lVar19 + 5;
                if ((long)uVar13 <= lVar10) goto LAB_1000b01d0;
                uVar24 = puVar18[lVar10];
                if (uVar24 == 0) {
                  lVar10 = lVar19 + 6;
                  if ((long)uVar13 <= lVar10) goto LAB_1000b01d0;
                  uVar24 = puVar18[lVar10];
                  if (uVar24 == 0) {
                    lVar3 = lVar19 + 7;
                    puVar15 = (ulong *)(param_1 + 0x70 + lVar19 * 8);
                    do {
                      lVar10 = lVar3;
                      if ((long)uVar13 <= lVar10) goto LAB_1000b01d0;
                      uVar24 = *puVar15;
                      lVar3 = lVar10 + 1;
                      puVar15 = puVar15 + 1;
                    } while (uVar24 == 0);
                  }
                }
              }
            }
          }
        }
        uVar14 = (uVar24 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar24 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar24 = uVar24 - 1 & uVar24;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | lVar10 << 6;
        lVar19 = lVar10;
      } while( true );
    }
    uVar7 = 0;
  }
  return uVar7;
}

