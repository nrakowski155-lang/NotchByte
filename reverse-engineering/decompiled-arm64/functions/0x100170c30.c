// rea decompile_all
// name: FUN_100170c30
// address: 0x100170c30
// body: available
// range: 0x100170c30-0x100170e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100170c30(void)

{
  __RawDictionaryStorage *p_Var1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  _DictionaryStorage *this;
  __RawDictionaryStorage *p_Var7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long *unaff_x20;
  __RawDictionaryStorage *original;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  this = (_DictionaryStorage *)&DAT_100766028;
  FUN_1000025c4();
  original = (__RawDictionaryStorage *)*unaff_x20;
  p_Var7 = original;
  Swift::_DictionaryStorage::_copy(this,original);
  if (*(long *)(original + 0x10) != 0) {
    p_Var1 = original + 0x40;
    uVar8 = (1L << ((ulong)(byte)p_Var7[0x20] & 0x3f)) + 0x3fU >> 6;
    if (p_Var7 != original || p_Var1 + uVar8 * 8 <= p_Var7 + 0x40) {
      _memmove(p_Var7 + 0x40,p_Var1,uVar8 << 3);
    }
    lVar13 = 0;
    *(undefined8 *)(p_Var7 + 0x10) = *(undefined8 *)(original + 0x10);
    uVar9 = 1L << ((ulong)(byte)original[0x20] & 0x3f);
    uVar8 = 0xffffffffffffffff;
    if ((long)uVar9 < 0x40) {
      uVar8 = ~(-1L << (uVar9 & 0x3f));
    }
    uVar8 = uVar8 & *(ulong *)(original + 0x40);
    uVar9 = uVar9 + 0x3f >> 6;
    do {
      if (uVar8 == 0) {
        lVar10 = lVar13 + 1;
        if (SCARRY8(lVar13,1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100170e18);
          (*pcVar6)();
        }
        if ((long)uVar9 <= lVar10) break;
        uVar8 = *(ulong *)(p_Var1 + lVar10 * 8);
        if (uVar8 == 0) {
          lVar10 = lVar13 + 2;
          if ((long)uVar9 <= lVar10) break;
          uVar8 = *(ulong *)(p_Var1 + lVar10 * 8);
          if (uVar8 == 0) {
            lVar10 = lVar13 + 3;
            if ((long)uVar9 <= lVar10) break;
            uVar8 = *(ulong *)(p_Var1 + lVar10 * 8);
            if (uVar8 == 0) {
              lVar10 = lVar13 + 4;
              if ((long)uVar9 <= lVar10) break;
              uVar8 = *(ulong *)(p_Var1 + lVar10 * 8);
              if (uVar8 == 0) {
                do {
                  lVar10 = lVar13;
                  if ((long)uVar9 <= lVar10 + 5) goto LAB_100170dec;
                  uVar8 = *(ulong *)(original + lVar10 * 8 + 0x68);
                  lVar13 = lVar10 + 1;
                } while (uVar8 == 0);
                lVar10 = lVar10 + 5;
              }
            }
          }
        }
        uVar11 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar8 = uVar8 - 1 & uVar8;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | lVar10 << 6;
        lVar13 = lVar10;
      }
      else {
        uVar11 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar8 = uVar8 - 1 & uVar8;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | lVar13 << 6;
      }
      puVar2 = (undefined8 *)(*(long *)(original + 0x30) + uVar11 * 0x10);
      uVar5 = puVar2[1];
      puVar3 = (undefined8 *)(*(long *)(original + 0x38) + uVar11 * 0x30);
      uVar14 = puVar3[4];
      uVar12 = puVar3[5];
      puVar4 = (undefined8 *)(*(long *)(p_Var7 + 0x30) + uVar11 * 0x10);
      uVar16 = puVar3[1];
      uVar15 = *puVar3;
      uVar18 = puVar3[3];
      uVar17 = puVar3[2];
      *puVar4 = *puVar2;
      puVar4[1] = uVar5;
      puVar2 = (undefined8 *)(*(long *)(p_Var7 + 0x38) + uVar11 * 0x30);
      puVar2[1] = uVar16;
      *puVar2 = uVar15;
      puVar2[3] = uVar18;
      puVar2[2] = uVar17;
      puVar2[4] = uVar14;
      puVar2[5] = uVar12;
      _swift_bridgeObjectRetain();
    } while( true );
  }
LAB_100170dec:
  _swift_release(original);
  *unaff_x20 = (long)p_Var7;
  return;
}

