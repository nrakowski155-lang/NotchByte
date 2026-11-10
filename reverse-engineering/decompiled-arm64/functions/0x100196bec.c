// rea decompile_all
// name: FUN_100196bec
// address: 0x100196bec
// body: available
// range: 0x100196bec-0x100196e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100196bec(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar12 = (ulong *)(param_1 + 0x40);
  uVar13 = -1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar16 = 0xffffffffffffffff;
  if ((long)-uVar13 < 0x40) {
    uVar16 = ~(-1L << (-uVar13 & 0x3f));
  }
  uVar16 = uVar16 & *puVar12;
  uVar9 = 0x3f - uVar13 >> 6;
  _swift_bridgeObjectRetain();
  lVar4 = 0;
  lVar7 = param_1;
  do {
    lVar14 = lVar4;
    uVar15 = uVar16;
    if (uVar16 == 0) {
      lVar14 = lVar4 + 1;
      if (SCARRY8(lVar4,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100196e94);
        (*pcVar5)();
      }
      if ((long)uVar9 <= lVar14) {
LAB_100196e30:
        FUN_10005d544(param_1,puVar12,~uVar13,lVar4,0);
        return 0;
      }
      uVar15 = puVar12[lVar14];
      if (uVar15 == 0) {
        lVar14 = lVar4 + 2;
        if ((long)uVar9 <= lVar14) goto LAB_100196e30;
        uVar15 = puVar12[lVar14];
        if (uVar15 == 0) {
          lVar14 = lVar4 + 3;
          if ((long)uVar9 <= lVar14) goto LAB_100196e30;
          uVar15 = puVar12[lVar14];
          if (uVar15 == 0) {
            lVar14 = lVar4 + 4;
            if ((long)uVar9 <= lVar14) goto LAB_100196e30;
            uVar15 = puVar12[lVar14];
            if (uVar15 == 0) {
              lVar14 = lVar4 + 5;
              if ((long)uVar9 <= lVar14) goto LAB_100196e30;
              uVar15 = puVar12[lVar14];
              if (uVar15 == 0) {
                lVar14 = lVar4 + 6;
                if ((long)uVar9 <= lVar14) goto LAB_100196e30;
                uVar15 = puVar12[lVar14];
                if (uVar15 == 0) {
                  lVar14 = lVar4 + 7;
                  if ((long)uVar9 <= lVar14) goto LAB_100196e30;
                  uVar15 = puVar12[lVar14];
                  if (uVar15 == 0) {
                    lVar14 = lVar4 + 8;
                    if ((long)uVar9 <= lVar14) goto LAB_100196e30;
                    uVar15 = puVar12[lVar14];
                    if (uVar15 == 0) {
                      puVar10 = (ulong *)(param_1 + 0x88 + lVar4 * 8);
                      do {
                        lVar14 = lVar14 + 1;
                        if ((long)uVar9 <= lVar14) goto LAB_100196e30;
                        uVar15 = *puVar10;
                        puVar10 = puVar10 + 1;
                      } while (uVar15 == 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar11 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = lVar14 << 10 | LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) << 4;
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x30) + uVar11);
    uVar2 = *puVar1;
    lVar8 = puVar1[1];
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar11 + 8);
    local_80 = uVar2;
    lStack_78 = lVar8;
    local_70 = param_2;
    uStack_68 = param_3;
    FUN_100009414();
    _swift_bridgeObjectRetain(lVar8);
    _swift_bridgeObjectRetain(uVar3);
    bVar6 = (extension_Foundation)::Swift::StringProtocol::_contains
                      (&local_80,PTR___type_metadata_for_Swift_String_100701480,
                       PTR___type_metadata_for_Swift_String_100701480,lVar7,lVar7);
    if (bVar6) {
      FUN_10005d544(param_1,puVar12,~uVar13,lVar4,uVar16);
      return uVar2;
    }
    uVar16 = uVar15 - 1 & uVar15;
    _swift_bridgeObjectRelease(uVar3);
    _swift_bridgeObjectRelease();
    lVar4 = lVar14;
    lVar7 = lVar8;
  } while( true );
}

