// rea decompile_all
// name: FUN_1000b01f8
// address: 0x1000b01f8
// body: available
// range: 0x1000b01f8-0x1000b046f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b01f8(Hasher param_1,char *param_2)

{
  byte bVar1;
  code *pcVar2;
  __int64 _seed;
  Hasher HVar3;
  ulong uVar4;
  Hasher HVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  String SVar13;
  undefined1 auStack_f8 [72];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uStack_88 = *(undefined8 *)(param_1.unknown + 0x28);
  local_90 = *(undefined8 *)(param_1.unknown + 0x20);
  uStack_78 = *(undefined8 *)(param_1.unknown + 0x38);
  uStack_80 = *(undefined8 *)(param_1.unknown + 0x30);
  local_70 = *(undefined8 *)(param_1.unknown + 0x40);
  uStack_a8 = *(undefined8 *)(param_1.unknown + 8);
  local_b0 = *(undefined8 *)param_1.unknown;
  uStack_98 = *(undefined8 *)(param_1.unknown + 0x18);
  uStack_a0 = *(undefined8 *)(param_1.unknown + 0x10);
  HVar5.unknown = param_2;
  _seed = Swift::Hasher::_finalize(param_1);
  puVar8 = (ulong *)(param_2 + 0x38);
  uVar7 = 1L << ((ulong)(byte)param_2[0x20] & 0x3f);
  uVar12 = 0xffffffffffffffff;
  if ((long)uVar7 < 0x40) {
    uVar12 = ~(-1L << (uVar7 & 0x3f));
  }
  uVar12 = uVar12 & *puVar8;
  uVar9 = uVar7 + 0x3f >> 6;
  _swift_bridgeObjectRetain(param_2);
  uVar7 = 0;
  lVar10 = 0;
  do {
    lVar11 = lVar10;
    if (uVar12 == 0) {
      lVar11 = lVar10 + 1;
      if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1000b0470);
        (*pcVar2)();
      }
      if ((long)uVar9 <= lVar11) goto LAB_1000b0438;
      uVar12 = puVar8[lVar11];
      if (uVar12 == 0) {
        lVar11 = lVar10 + 2;
        if ((long)uVar9 <= lVar11) goto LAB_1000b0438;
        uVar12 = puVar8[lVar11];
        if (uVar12 == 0) {
          lVar11 = lVar10 + 3;
          if ((long)uVar9 <= lVar11) goto LAB_1000b0438;
          uVar12 = puVar8[lVar11];
          if (uVar12 == 0) {
            lVar11 = lVar10 + 4;
            if ((long)uVar9 <= lVar11) goto LAB_1000b0438;
            uVar12 = puVar8[lVar11];
            if (uVar12 == 0) {
              lVar11 = lVar10 + 5;
              if ((long)uVar9 <= lVar11) {
LAB_1000b0438:
                _swift_release(param_2);
                Swift::Hasher::_combine(uVar7,HVar5);
                return;
              }
              uVar12 = puVar8[lVar11];
              if (uVar12 == 0) {
                puVar6 = (ulong *)(param_2 + lVar10 * 8 + 0x68);
                lVar10 = lVar10 + 6;
                do {
                  lVar11 = lVar10;
                  if ((long)uVar9 <= lVar11) goto LAB_1000b0438;
                  uVar12 = *puVar6;
                  puVar6 = puVar6 + 1;
                  lVar10 = lVar11 + 1;
                } while (uVar12 == 0);
              }
            }
          }
        }
      }
    }
    uVar4 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    bVar1 = *(byte *)(*(long *)(param_2 + 0x30) +
                     (LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) | lVar11 << 6));
    Swift::Hasher::init(_seed);
    if (bVar1 < 3) {
      if (bVar1 == 0) {
        HVar5.unknown = (char *)0x616964656d;
        HVar3.unknown = &DAT_e500000000000000;
      }
      else if (bVar1 == 1) {
        HVar5.unknown = (char *)0x79617274;
        HVar3.unknown = (undefined1 *)0xe400000000000000;
      }
      else {
        HVar5.unknown = (char *)0x7261646e656c6163;
        HVar3.unknown = (undefined1 *)0xe800000000000000;
      }
    }
    else {
      if (bVar1 == 3) {
        HVar5.unknown = (char *)0x7641657461647075;
        uVar4 = 0x6c62616c6961;
      }
      else {
        if (bVar1 != 4) {
          HVar5.unknown = (char *)0xd000000000000011;
          HVar3.unknown = (undefined1 *)0x80000001005a1cd0;
          goto LAB_1000b02b0;
        }
        HVar5.unknown = (char *)0x746f6f7465756c62;
        uVar4 = 0x636976654468;
      }
      HVar3.unknown = (undefined1 *)(uVar4 | 0xef65000000000000);
    }
LAB_1000b02b0:
    uVar12 = uVar12 - 1 & uVar12;
    SVar13.bridgeObject = HVar3.unknown;
    SVar13.str = HVar5.unknown;
    Swift::String::hash((Hasher)auStack_f8,SVar13);
    _swift_bridgeObjectRelease();
    uVar4 = Swift::Hasher::_finalize(HVar3);
    uVar7 = uVar4 ^ uVar7;
    lVar10 = lVar11;
  } while( true );
}

