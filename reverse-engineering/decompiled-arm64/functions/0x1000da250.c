// rea decompile_all
// name: FUN_1000da250
// address: 0x1000da250
// body: available
// range: 0x1000da250-0x1000da50f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000da250(char *param_1,void *param_2)

{
  int iVar1;
  undefined8 uVar2;
  byte bVar3;
  char **ppcVar4;
  undefined *puVar5;
  ulong uVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  char *pcVar11;
  char *pcVar12;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  ulong uVar18;
  uint uVar19;
  long lVar21;
  String SVar22;
  String SVar24;
  char *local_e0;
  char *local_d8;
  char *local_d0;
  char *local_c8;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  char *local_a8;
  char *local_a0;
  char *local_98;
  char *local_90;
  undefined8 local_88;
  char *pcStack_80;
  String local_78;
  char *pcVar10;
  String SVar23;
  void *pvVar13;
  uint uVar20;
  
  SVar23.bridgeObject = param_2;
  SVar23.str = param_1;
  SVar22 = Swift::String::lowercased(SVar23);
  uVar6 = DAT_10075a758;
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  pvVar13 = SVar22.bridgeObject;
  pcVar10 = SVar22.str;
  if (DAT_10075a758 != 0) {
    uVar18 = 0;
    local_98 = "com.google.Chrome";
    local_90 = (char *)0xd000000000000010;
    local_a8 = "com.operasoftware.Opera";
    local_a0 = "com.microsoft.edgemac";
    local_b8 = "org.mozilla.firefox";
    local_b0 = "com.brave.Browser";
    local_c8 = "p.yandex-browser";
    local_c0 = "org.torproject.torbrowser";
    local_d8 = "com.vivaldi.Vivaldi";
    local_d0 = "getSoundVolume()";
    local_e0 = "com.duckduckgo.macos";
    do {
      pcVar12 = SVar22.str;
      if (DAT_10075a758 <= uVar18) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1000da510);
        (*pcVar7)();
      }
      uVar2 = *(undefined8 *)(s_safari_10075a768 + uVar18 * 0x10);
      pcVar11 = (char *)(&DAT_10075a770)[uVar18 * 2];
      local_78.bridgeObject = SVar22.bridgeObject;
      local_78.str = pcVar10;
      local_88 = uVar2;
      pcStack_80 = pcVar11;
      FUN_100009414();
      _swift_bridgeObjectRetain(pcVar11);
      bVar9 = (extension_Foundation)::Swift::StringProtocol::_contains
                        (&local_88,puVar5,puVar5,pcVar12,pcVar12);
      if (bVar9) {
        lVar21 = 0;
        do {
          bVar3 = (&DAT_10075a840)[lVar21];
          uVar19 = (uint)bVar3;
          uVar20 = (uint)bVar3;
          if (bVar3 < 5) {
            ppcVar4 = &local_a8;
            pcVar16 = (char *)0xd000000000000015;
            if (uVar19 != 3) {
              ppcVar4 = &local_b0;
              pcVar16 = (char *)0xd000000000000017;
            }
            pcVar15 = local_a0;
            pcVar14 = (char *)0xd000000000000013;
            if (uVar20 != 2) {
              pcVar15 = *ppcVar4;
              pcVar14 = pcVar16;
            }
            pcVar17 = local_98;
            pcVar16 = local_90;
            if (uVar20 != 0) {
              pcVar16 = (char *)0xd000000000000011;
              pcVar17 = local_b8;
            }
            bVar8 = SBORROW4(uVar20,1);
            iVar1 = uVar20 - 1;
            bVar9 = uVar20 == 1;
          }
          else {
            ppcVar4 = &local_c8;
            pcVar16 = (char *)0xd000000000000019;
            if (uVar20 != 8) {
              ppcVar4 = &local_d0;
              pcVar16 = (char *)0xd000000000000020;
            }
            pcVar15 = local_c0;
            pcVar14 = (char *)0xd000000000000014;
            if (uVar20 != 7) {
              pcVar15 = *ppcVar4;
              pcVar14 = pcVar16;
            }
            ppcVar4 = &local_d8;
            pcVar16 = (char *)0xd000000000000011;
            if (uVar20 != 5) {
              ppcVar4 = &local_e0;
              pcVar16 = (char *)0xd000000000000013;
            }
            pcVar17 = *ppcVar4;
            bVar8 = SBORROW4(uVar20,6);
            iVar1 = uVar19 - 6;
            bVar9 = uVar19 == 6;
          }
          if (bVar9 || iVar1 < 0 != bVar8) {
            pcVar15 = pcVar17;
            pcVar14 = pcVar16;
          }
          SVar24.bridgeObject = (void *)((ulong)pcVar15 | 0x8000000000000000);
          SVar24.str = pcVar14;
          SVar22 = Swift::String::lowercased(SVar24);
          _swift_bridgeObjectRelease((ulong)pcVar15 | 0x8000000000000000);
          local_88 = uVar2;
          pcStack_80 = pcVar11;
          local_78 = SVar22;
          bVar9 = (extension_Foundation)::Swift::StringProtocol::_contains
                            (&local_88,puVar5,puVar5,pcVar12,pcVar12);
          _swift_bridgeObjectRelease(SVar22.bridgeObject);
          if (bVar9) {
            _swift_bridgeObjectRelease(pcVar11);
            _swift_bridgeObjectRelease(pvVar13);
            FUN_1000da134(bVar3);
            return;
          }
          lVar21 = lVar21 + 1;
        } while (lVar21 != 10);
      }
      uVar18 = uVar18 + 1;
      _swift_bridgeObjectRelease();
      SVar22.bridgeObject = pvVar13;
      SVar22.str = pcVar11;
    } while (uVar18 != uVar6);
  }
  _swift_bridgeObjectRelease(pvVar13);
  return;
}

