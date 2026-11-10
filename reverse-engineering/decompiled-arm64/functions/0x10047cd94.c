// rea decompile_all
// name: FUN_10047cd94
// address: 0x10047cd94
// body: available
// range: 0x10047cd94-0x10047cfb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047cd94(undefined8 *param_1,undefined *param_2)

{
  code *pcVar1;
  bool bVar2;
  Hasher HVar3;
  ulong uVar4;
  Hasher HVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long local_118;
  undefined8 uStack_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar8 = (ulong *)(param_2 + 0x40);
  uVar6 = 1L << ((ulong)(byte)param_2[0x20] & 0x3f);
  uVar11 = 0xffffffffffffffff;
  if ((long)uVar6 < 0x40) {
    uVar11 = ~(-1L << (uVar6 & 0x3f));
  }
  uVar11 = uVar11 & *puVar8;
  uVar9 = uVar6 + 0x3f >> 6;
  HVar5.unknown = param_2;
  _swift_bridgeObjectRetain(param_2);
  uVar6 = 0;
  lVar7 = 0;
  do {
    lVar10 = lVar7;
    if (uVar11 == 0) {
      lVar10 = lVar7 + 1;
      if (SCARRY8(lVar7,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10047cfb0);
        (*pcVar1)();
      }
      if ((long)uVar9 <= lVar10) goto LAB_10047cf78;
      uVar11 = puVar8[lVar10];
      if (uVar11 == 0) {
        lVar10 = lVar7 + 2;
        if ((long)uVar9 <= lVar10) goto LAB_10047cf78;
        uVar11 = puVar8[lVar10];
        if (uVar11 == 0) {
          lVar10 = lVar7 + 3;
          if ((long)uVar9 <= lVar10) goto LAB_10047cf78;
          uVar11 = puVar8[lVar10];
          if (uVar11 == 0) {
            lVar10 = lVar7 + 4;
            if ((long)uVar9 <= lVar10) goto LAB_10047cf78;
            uVar11 = puVar8[lVar10];
            if (uVar11 == 0) {
              lVar10 = lVar7 + 5;
              if ((long)uVar9 <= lVar10) {
LAB_10047cf78:
                _swift_release(param_2);
                Swift::Hasher::_combine(uVar6,HVar5);
                return;
              }
              uVar11 = puVar8[lVar10];
              while (uVar11 == 0) {
                bVar2 = SCARRY8(lVar10,1);
                lVar10 = lVar10 + 1;
                if (bVar2) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x10047cfb4);
                  (*pcVar1)();
                }
                if ((long)uVar9 <= lVar10) goto LAB_10047cf78;
                uVar11 = puVar8[lVar10];
              }
            }
          }
        }
      }
    }
    uVar4 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    lVar7 = (LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) | lVar10 << 6) * 0x28;
    FUN_10047b250(*(long *)(param_2 + 0x30) + lVar7,&local_100);
    HVar5.unknown = (undefined *)&local_d8;
    FUN_10047b250(*(long *)(param_2 + 0x38) + lVar7);
    uStack_78 = uStack_f8;
    local_80 = local_100;
    local_70 = local_f0;
    uStack_a8 = uStack_d0;
    local_b0 = local_d8;
    uStack_98 = uStack_c0;
    uStack_a0 = local_c8;
    local_90 = local_b8;
    if (local_e8 == 0) goto LAB_10047cf78;
    uVar11 = uVar11 - 1 & uVar11;
    uStack_128 = uStack_f8;
    local_130 = local_100;
    local_120 = local_f0;
    uStack_110 = uStack_e0;
    local_118 = local_e8;
    uStack_158 = uStack_d0;
    local_160 = local_d8;
    uStack_148 = uStack_c0;
    uStack_150 = local_c8;
    local_140 = local_b8;
    local_d8 = param_1[5];
    uStack_e0 = param_1[4];
    local_c8 = param_1[7];
    uStack_d0 = param_1[6];
    uStack_c0 = param_1[8];
    uStack_f8 = param_1[1];
    local_100 = *param_1;
    local_e8 = param_1[3];
    local_f0 = param_1[2];
    Swift::AnyHashable::hash((Hasher)&local_100,(AnyHashable)HVar5.unknown);
    FUN_10047b28c(&local_130);
    Swift::AnyHashable::hash((Hasher)&local_100,(AnyHashable)HVar5.unknown);
    HVar3.unknown = (undefined *)&local_160;
    FUN_10047b28c();
    uVar4 = Swift::Hasher::_finalize(HVar3);
    uVar6 = uVar4 ^ uVar6;
    lVar7 = lVar10;
  } while( true );
}

