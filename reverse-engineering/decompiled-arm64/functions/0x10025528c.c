// rea decompile_all
// name: FUN_10025528c
// address: 0x10025528c
// body: available
// range: 0x10025528c-0x100255457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025528c(undefined8 *param_1,undefined *param_2)

{
  String *pSVar1;
  void *pvVar2;
  String SVar3;
  code *pcVar4;
  Hasher HVar5;
  Hasher HVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar12 = (ulong *)(param_2 + 0x40);
  uVar10 = 1L << ((ulong)(byte)param_2[0x20] & 0x3f);
  uVar14 = 0xffffffffffffffff;
  if ((long)uVar10 < 0x40) {
    uVar14 = ~(-1L << (uVar10 & 0x3f));
  }
  uVar14 = uVar14 & *puVar12;
  uVar13 = uVar10 + 0x3f >> 6;
  HVar6.unknown = param_2;
  _swift_bridgeObjectRetain(param_2);
  uVar10 = 0;
  lVar7 = 0;
  do {
    lVar9 = lVar7;
    if (uVar14 == 0) {
      lVar9 = lVar7 + 1;
      if (SCARRY8(lVar7,1)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100255458);
        (*pcVar4)();
      }
      if ((long)uVar13 <= lVar9) goto LAB_100255420;
      uVar14 = puVar12[lVar9];
      if (uVar14 == 0) {
        lVar9 = lVar7 + 2;
        if ((long)uVar13 <= lVar9) goto LAB_100255420;
        uVar14 = puVar12[lVar9];
        if (uVar14 == 0) {
          lVar9 = lVar7 + 3;
          if ((long)uVar13 <= lVar9) goto LAB_100255420;
          uVar14 = puVar12[lVar9];
          if (uVar14 == 0) {
            lVar9 = lVar7 + 4;
            if ((long)uVar13 <= lVar9) goto LAB_100255420;
            uVar14 = puVar12[lVar9];
            if (uVar14 == 0) {
              lVar9 = lVar7 + 5;
              if ((long)uVar13 <= lVar9) {
LAB_100255420:
                _swift_release(param_2);
                Swift::Hasher::_combine(uVar10,HVar6);
                return;
              }
              uVar14 = puVar12[lVar9];
              if (uVar14 == 0) {
                do {
                  lVar9 = lVar7;
                  if ((long)uVar13 <= lVar9 + 6) goto LAB_100255420;
                  uVar14 = *(ulong *)(param_2 + lVar9 * 8 + 0x70);
                  lVar7 = lVar9 + 1;
                } while (uVar14 == 0);
                lVar9 = lVar9 + 6;
              }
            }
          }
        }
      }
    }
    lVar7 = lVar9;
    uVar8 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar8 = LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) | lVar7 << 6;
    pSVar1 = (String *)(*(long *)(param_2 + 0x30) + uVar8 * 0x10);
    pvVar2 = pSVar1->bridgeObject;
    SVar3 = *pSVar1;
    puVar11 = *(undefined **)(*(long *)(param_2 + 0x38) + uVar8 * 8);
    uVar14 = uVar14 - 1 & uVar14;
    uStack_88 = param_1[5];
    local_90 = param_1[4];
    uStack_78 = param_1[7];
    uStack_80 = param_1[6];
    local_70 = param_1[8];
    uStack_a8 = param_1[1];
    local_b0 = *param_1;
    uStack_98 = param_1[3];
    uStack_a0 = param_1[2];
    _swift_retain((ulong)puVar11 & 0x1fffffffffffffff);
    _swift_bridgeObjectRetain(pvVar2);
    Swift::String::hash((Hasher)&local_b0,SVar3);
    _swift_bridgeObjectRelease(pvVar2);
    HVar6.unknown = puVar11;
    FUN_10025437c(&local_b0);
    HVar5.unknown = puVar11 & 0x1fffffffffffffff;
    _swift_release();
    uVar8 = Swift::Hasher::_finalize(HVar5);
    uVar10 = uVar8 ^ uVar10;
  } while( true );
}

