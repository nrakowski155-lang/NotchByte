// rea decompile_all
// name: FUN_1001b7574
// address: 0x1001b7574
// body: available
// range: 0x1001b7574-0x1001b7897 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001b7574(ulong *param_1,long param_2,undefined *param_3,undefined *param_4)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  _SetStorage *this;
  undefined *puVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  Hasher HVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  String SVar14;
  undefined1 *local_b8;
  undefined1 auStack_a8 [72];
  
  puVar4 = PTR___swiftEmptySetSingleton_1007028f8;
  if (param_3 != (undefined *)0x0) {
    if (*(undefined **)(param_4 + 0x10) == param_3) {
      return param_4;
    }
    this = (_SetStorage *)&DAT_100763ca0;
    FUN_1000025c4();
    puVar4 = param_3;
    Swift::_SetStorage::_allocate(this,(__int64)param_3);
    if (param_2 < 1) {
      uVar13 = 0;
    }
    else {
      uVar13 = *param_1;
    }
    local_b8 = (undefined1 *)0x80000001005a1cd0;
    lVar11 = 0;
    do {
      if (uVar13 == 0) {
        lVar12 = lVar11 + 1;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b7894);
          (*pcVar2)();
        }
        if (param_2 <= lVar12) break;
        uVar13 = param_1[lVar12];
        if (uVar13 == 0) {
          lVar12 = lVar11 + 2;
          if (param_2 <= lVar12) break;
          uVar13 = param_1[lVar12];
          if (uVar13 == 0) {
            lVar12 = lVar11 + 3;
            if (param_2 <= lVar12) break;
            uVar13 = param_1[lVar12];
            while (uVar13 == 0) {
              bVar3 = SCARRY8(lVar12,1);
              lVar12 = lVar12 + 1;
              if (bVar3) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b7898);
                (*pcVar2)();
              }
              if (param_2 <= lVar12) goto LAB_1001b7858;
              uVar13 = param_1[lVar12];
            }
          }
        }
        uVar7 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        uVar13 = uVar13 - 1 & uVar13;
        uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | lVar12 << 6;
      }
      else {
        uVar7 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        uVar13 = uVar13 - 1 & uVar13;
        uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | lVar11 << 6;
        lVar12 = lVar11;
      }
      bVar1 = *(byte *)(*(long *)(param_4 + 0x30) + uVar7);
      Swift::Hasher::init(*(__int64 *)(puVar4 + 0x28));
      if (bVar1 < 3) {
        if (bVar1 == 0) {
          pcVar6 = (char *)0x616964656d;
          HVar10.unknown = &DAT_e500000000000000;
        }
        else if (bVar1 == 1) {
          pcVar6 = (char *)0x79617274;
          HVar10.unknown = (undefined1 *)0xe400000000000000;
        }
        else {
          pcVar6 = (char *)0x7261646e656c6163;
          HVar10.unknown = (undefined1 *)0xe800000000000000;
        }
      }
      else if (bVar1 == 3) {
        pcVar6 = (char *)0x7641657461647075;
        HVar10.unknown = (undefined1 *)0xef656c62616c6961;
      }
      else if (bVar1 == 4) {
        pcVar6 = (char *)0x746f6f7465756c62;
        HVar10.unknown = (undefined1 *)0xef65636976654468;
      }
      else {
        pcVar6 = (char *)0xd000000000000011;
        HVar10.unknown = local_b8;
      }
      SVar14.bridgeObject = HVar10.unknown;
      SVar14.str = pcVar6;
      Swift::String::hash((Hasher)auStack_a8,SVar14);
      _swift_bridgeObjectRelease();
      uVar5 = Swift::Hasher::_finalize(HVar10);
      uVar9 = -1L << ((ulong)(byte)puVar4[0x20] & 0x3f);
      uVar5 = uVar5 & (uVar9 ^ 0xffffffffffffffff);
      uVar8 = uVar5 >> 6;
      uVar7 = -1L << (uVar5 & 0x3f) & (*(ulong *)(puVar4 + uVar8 * 8 + 0x38) ^ 0xffffffffffffffff);
      if (uVar7 == 0) {
        bVar3 = false;
        uVar7 = 0x3f - uVar9 >> 6;
        do {
          uVar5 = uVar8 + 1;
          if ((uVar5 == uVar7) && (bVar3)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b788c);
            (*pcVar2)();
          }
          uVar8 = 0;
          if (uVar5 != uVar7) {
            uVar8 = uVar5;
          }
          bVar3 = (bool)(uVar5 == uVar7 | bVar3);
        } while (*(ulong *)(puVar4 + uVar8 * 8 + 0x38) == 0xffffffffffffffff);
        uVar7 = ~*(ulong *)(puVar4 + uVar8 * 8 + 0x38);
        uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) + uVar8 * 0x40;
      }
      else {
        uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20) | uVar5 & 0x7fffffffffffffc0;
      }
      uVar8 = uVar7 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(puVar4 + uVar8 + 0x38) = 1L << (uVar7 & 0x3f) | *(ulong *)(puVar4 + uVar8 + 0x38);
      *(byte *)(*(long *)(puVar4 + 0x30) + uVar7) = bVar1;
      *(long *)(puVar4 + 0x10) = *(long *)(puVar4 + 0x10) + 1;
      bVar3 = SBORROW8((long)param_3,1);
      param_3 = param_3 + -1;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1001b7890);
        (*pcVar2)();
      }
      lVar11 = lVar12;
    } while (param_3 != (undefined *)0x0);
  }
LAB_1001b7858:
  _swift_release(param_4);
  return puVar4;
}

