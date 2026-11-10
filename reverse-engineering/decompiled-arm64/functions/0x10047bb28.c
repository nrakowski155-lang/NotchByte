// rea decompile_all
// name: FUN_10047bb28
// address: 0x10047bb28
// body: available
// range: 0x10047bb28-0x10047bfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010047bda4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulong FUN_10047bb28(ulong param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined1 *puVar7;
  uint uVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined1 auStack_220 [24];
  undefined *local_208;
  undefined *local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined *puStack_1e8;
  undefined1 auStack_1d8 [40];
  ulong local_1b0 [4];
  undefined *local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined *local_178;
  undefined1 auStack_170 [40];
  undefined1 auStack_148 [40];
  undefined1 auStack_120 [32];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  puVar11 = (ulong *)(param_2 + 0x40);
  uVar12 = 1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
  uVar16 = 0xffffffffffffffff;
  if ((long)uVar12 < 0x40) {
    uVar16 = ~(-1L << (uVar12 & 0x3f));
  }
  uVar16 = uVar16 & *puVar11;
  uVar12 = uVar12 + 0x3f >> 6;
  _swift_bridgeObjectRetain(param_2);
  lVar9 = 0;
  puVar1 = PTR___type_metadata_for____1007028d0 + 8;
  puVar2 = PTR___type_metadata_for_Any_1007028c8 + 8;
  do {
    lVar15 = lVar9;
    if (uVar16 == 0) {
      lVar15 = lVar9 + 1;
      if (SCARRY8(lVar9,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10047bf98);
        (*pcVar4)();
      }
      if ((long)uVar12 <= lVar15) {
LAB_10047bf5c:
        _swift_release(param_2);
        return param_1;
      }
      uVar16 = puVar11[lVar15];
      if (uVar16 == 0) {
        lVar15 = lVar9 + 2;
        if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
        uVar16 = puVar11[lVar15];
        if (uVar16 == 0) {
          lVar15 = lVar9 + 3;
          if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
          uVar16 = puVar11[lVar15];
          if (uVar16 == 0) {
            lVar15 = lVar9 + 4;
            if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
            uVar16 = puVar11[lVar15];
            if (uVar16 == 0) {
              lVar15 = lVar9 + 5;
              if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
              uVar16 = puVar11[lVar15];
              if (uVar16 == 0) {
                lVar15 = lVar9 + 6;
                if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
                uVar16 = puVar11[lVar15];
                if (uVar16 == 0) {
                  lVar15 = lVar9 + 7;
                  if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
                  uVar16 = puVar11[lVar15];
                  if (uVar16 == 0) {
                    lVar15 = lVar9 + 8;
                    if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
                    uVar16 = puVar11[lVar15];
                    if (uVar16 == 0) {
                      puVar10 = (ulong *)(param_2 + 0x88 + lVar9 * 8);
                      do {
                        lVar15 = lVar15 + 1;
                        if ((long)uVar12 <= lVar15) goto LAB_10047bf5c;
                        uVar16 = *puVar10;
                        puVar10 = puVar10 + 1;
                      } while (uVar16 == 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar9 = lVar15;
    uVar14 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
    uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | lVar9 << 6;
    FUN_10047b250(*(long *)(param_2 + 0x30) + uVar14 * 0x28,&local_b8);
    FUN_10000e624(*(long *)(param_2 + 0x38) + uVar14 * 0x20,&uStack_90);
    uStack_d8 = uStack_90;
    local_e0 = local_98;
    uStack_c8 = uStack_80;
    uStack_d0 = uStack_88;
    local_c0 = local_78;
    uStack_f8 = uStack_b0;
    local_100 = local_b8;
    uStack_e8 = uStack_a0;
    uStack_f0 = uStack_a8;
    FUN_10023643c(&local_100,auStack_148,&DAT_100777c98);
    FUN_10047b250(auStack_148,&local_200);
    Swift::AnyHashable::_init
              (auStack_170,&local_100,PTR___type_metadata_for_Swift_AnyHashable_100701d98,
               PTR___protocol_witness_table_for_Swift_AnyHashable___Swift_Hashable_in_Swift_100701da0
              );
    FUN_10047b28c(auStack_148);
    FUN_10023643c(&local_100,&local_200,&DAT_100777c98);
    FUN_10003c3f8(auStack_1d8,local_1b0);
    FUN_10023643c(local_1b0,auStack_220,&DAT_100777c00);
    if (local_208 == (undefined *)0x0) {
      FUN_10024dacc(local_1b0,&DAT_100777c00);
      FUN_10024dacc(auStack_220,&DAT_100777c00);
      local_208 = puVar1;
    }
    else {
      puVar5 = &DAT_10073c2c0;
      local_178 = puVar2;
      _swift_allocObject(&DAT_10073c2c0,0x30,7);
      local_190 = puVar5;
      FUN_10003c3f8(auStack_220,puVar5 + 0x10);
      FUN_10024dacc(local_1b0,&DAT_100777c00);
      FUN_10003c3f8(&local_190,auStack_220);
    }
    uVar14 = 0;
    FUN_10003c3f8(auStack_220);
    FUN_10047b28c(&local_200);
    uStack_1f8 = uStack_188;
    local_200 = local_190;
    puStack_1e8 = local_178;
    uStack_1f0 = uStack_180;
    uVar6 = param_1;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar8 = (uint)uVar6;
    puVar7 = auStack_170;
    local_1b0[0] = param_1;
    FUN_100493a0c();
    uVar13 = (ulong)~(uint)uVar14 & 1;
    lVar15 = *(long *)(param_1 + 0x10) + uVar13;
    if (SCARRY8(*(long *)(param_1 + 0x10),uVar13)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10047bf90);
      (*pcVar4)();
    }
    if (*(long *)(param_1 + 0x18) < lVar15) {
      FUN_10047c758(lVar15);
      puVar7 = auStack_170;
      FUN_100493a0c();
      if (((uint)uVar14 & 1) != (uVar8 & 1)) {
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10047bfa8);
        (*pcVar4)();
      }
LAB_10047bee0:
      if ((uVar14 & 1) != 0) goto LAB_10047bbd8;
LAB_10047bee8:
      param_1 = local_1b0[0];
      lVar15 = local_1b0[0] + ((ulong)puVar7 >> 6) * 8;
      *(ulong *)(lVar15 + 0x40) = *(ulong *)(lVar15 + 0x40) | 1L << ((ulong)puVar7 & 0x3f);
      FUN_10047b250(auStack_170,*(long *)(local_1b0[0] + 0x30) + (long)puVar7 * 0x28);
      puVar3 = (undefined8 *)(*(long *)(param_1 + 0x38) + (long)puVar7 * 0x20);
      puVar3[1] = uStack_1f8;
      *puVar3 = local_200;
      puVar3[3] = puStack_1e8;
      puVar3[2] = uStack_1f0;
      if (SCARRY8(*(long *)(param_1 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10047bf94);
        (*pcVar4)();
      }
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
    }
    else {
      if ((uVar6 & 1) != 0) goto LAB_10047bee0;
      FUN_10047c380();
      if ((uVar14 & 1) == 0) goto LAB_10047bee8;
LAB_10047bbd8:
      param_1 = local_1b0[0];
      FUN_10047dbc0(&local_200,*(long *)(local_1b0[0] + 0x38) + (long)puVar7 * 0x20);
    }
    uVar16 = uVar16 - 1 & uVar16;
    FUN_10047b28c(auStack_170);
    FUN_100009f08(auStack_120);
    FUN_10024dacc(&local_100,&DAT_100777c98);
  } while( true );
}

