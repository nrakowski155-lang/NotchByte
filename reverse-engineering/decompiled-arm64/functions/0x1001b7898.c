// rea decompile_all
// name: FUN_1001b7898
// address: 0x1001b7898
// body: available
// range: 0x1001b7898-0x1001b7b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001b7898(ulong *param_1,long param_2,undefined *param_3,undefined *param_4)

{
  String *pSVar1;
  undefined8 *puVar2;
  char *pcVar3;
  void *pvVar4;
  String SVar5;
  code *pcVar6;
  bool bVar7;
  _SetStorage *this;
  undefined *puVar8;
  Hasher into;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_a8 [72];
  
  puVar8 = PTR___swiftEmptySetSingleton_1007028f8;
  if (param_3 != (undefined *)0x0) {
    if (*(undefined **)(param_4 + 0x10) == param_3) {
      return param_4;
    }
    this = (_SetStorage *)&DAT_10076c170;
    FUN_1000025c4();
    puVar8 = param_3;
    Swift::_SetStorage::_allocate(this,(__int64)param_3);
    if (param_2 < 1) {
      uVar13 = 0;
    }
    else {
      uVar13 = *param_1;
    }
    lVar14 = 0;
    do {
      if (uVar13 == 0) {
        lVar15 = lVar14 + 1;
        if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1001b7b04);
          (*pcVar6)();
        }
        if (param_2 <= lVar15) break;
        uVar13 = param_1[lVar15];
        if (uVar13 == 0) {
          lVar15 = lVar14 + 2;
          if (param_2 <= lVar15) break;
          uVar13 = param_1[lVar15];
          if (uVar13 == 0) {
            lVar15 = lVar14 + 3;
            if (param_2 <= lVar15) break;
            uVar13 = param_1[lVar15];
            while (uVar13 == 0) {
              bVar7 = SCARRY8(lVar15,1);
              lVar15 = lVar15 + 1;
              if (bVar7) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x1001b7b08);
                (*pcVar6)();
              }
              if (param_2 <= lVar15) goto LAB_1001b7ac8;
              uVar13 = param_1[lVar15];
            }
          }
        }
        uVar10 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar13 = uVar13 - 1 & uVar13;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar15 << 6;
      }
      else {
        uVar10 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar13 = uVar13 - 1 & uVar13;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar14 << 6;
        lVar15 = lVar14;
      }
      pSVar1 = (String *)(*(long *)(param_4 + 0x30) + uVar10 * 0x10);
      pcVar3 = pSVar1->str;
      pvVar4 = pSVar1->bridgeObject;
      SVar5 = *pSVar1;
      Swift::Hasher::init(*(__int64 *)(puVar8 + 0x28));
      _swift_bridgeObjectRetain(pvVar4);
      into.unknown = auStack_a8;
      Swift::String::hash(into,SVar5);
      uVar9 = Swift::Hasher::_finalize(into);
      uVar12 = -1L << ((ulong)(byte)puVar8[0x20] & 0x3f);
      uVar9 = uVar9 & (uVar12 ^ 0xffffffffffffffff);
      uVar11 = uVar9 >> 6;
      uVar10 = -1L << (uVar9 & 0x3f) & (*(ulong *)(puVar8 + uVar11 * 8 + 0x38) ^ 0xffffffffffffffff)
      ;
      if (uVar10 == 0) {
        bVar7 = false;
        uVar10 = 0x3f - uVar12 >> 6;
        do {
          uVar9 = uVar11 + 1;
          if ((uVar9 == uVar10) && (bVar7)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x1001b7afc);
            (*pcVar6)();
          }
          uVar11 = 0;
          if (uVar9 != uVar10) {
            uVar11 = uVar9;
          }
          bVar7 = (bool)(uVar9 == uVar10 | bVar7);
        } while (*(ulong *)(puVar8 + uVar11 * 8 + 0x38) == 0xffffffffffffffff);
        uVar10 = ~*(ulong *)(puVar8 + uVar11 * 8 + 0x38);
        uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) + uVar11 * 0x40;
      }
      else {
        uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | uVar9 & 0x7fffffffffffffc0;
      }
      uVar11 = uVar10 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(puVar8 + uVar11 + 0x38) =
           1L << (uVar10 & 0x3f) | *(ulong *)(puVar8 + uVar11 + 0x38);
      puVar2 = (undefined8 *)(*(long *)(puVar8 + 0x30) + uVar10 * 0x10);
      *puVar2 = pcVar3;
      puVar2[1] = pvVar4;
      *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
      bVar7 = SBORROW8((long)param_3,1);
      param_3 = param_3 + -1;
      if (bVar7) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1001b7b00);
        (*pcVar6)();
      }
      lVar14 = lVar15;
    } while (param_3 != (undefined *)0x0);
  }
LAB_1001b7ac8:
  _swift_release(param_4);
  return puVar8;
}

