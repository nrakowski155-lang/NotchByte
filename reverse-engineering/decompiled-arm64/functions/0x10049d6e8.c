// rea decompile_all
// name: FUN_10049d6e8
// address: 0x10049d6e8
// body: available
// range: 0x10049d6e8-0x10049d8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049d8b4 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10049d6e8(void)

{
  undefined8 uVar1;
  ulong uVar2;
  code *pcVar3;
  Dictionary<undefined,undefined> DVar4;
  NSString *pNVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  ID unaff_x20;
  ulong *puVar10;
  ulong uVar11;
  
  _objc_msgSend(unaff_x20,"dictionaryRepresentation");
  DVar4 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  lVar6 = 0;
  puVar10 = (ulong *)(DVar4.unknown + 0x40);
  uVar9 = 1L << ((ulong)(byte)DVar4.unknown[0x20] & 0x3f);
  uVar11 = 0xffffffffffffffff;
  if ((long)uVar9 < 0x40) {
    uVar11 = ~(-1L << (uVar9 & 0x3f));
  }
  uVar11 = uVar11 & *puVar10;
  uVar9 = uVar9 + 0x3f >> 6;
  do {
    lVar8 = lVar6;
    if (uVar11 == 0) {
      lVar8 = lVar6 + 1;
      if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10049d8bc);
        (*pcVar3)();
      }
      if ((long)uVar9 <= lVar8) goto LAB_10049d898;
      uVar11 = puVar10[lVar8];
      if (uVar11 == 0) {
        lVar8 = lVar6 + 2;
        if ((long)uVar9 <= lVar8) goto LAB_10049d898;
        uVar11 = puVar10[lVar8];
        if (uVar11 == 0) {
          lVar8 = lVar6 + 3;
          if ((long)uVar9 <= lVar8) goto LAB_10049d898;
          uVar11 = puVar10[lVar8];
          if (uVar11 == 0) {
            lVar8 = lVar6 + 4;
            if ((long)uVar9 <= lVar8) goto LAB_10049d898;
            uVar11 = puVar10[lVar8];
            if (uVar11 == 0) {
              lVar8 = lVar6 + 5;
              if ((long)uVar9 <= lVar8) goto LAB_10049d898;
              uVar11 = puVar10[lVar8];
              if (uVar11 == 0) {
                lVar8 = lVar6 + 6;
                if ((long)uVar9 <= lVar8) {
LAB_10049d898:
                  _swift_release(DVar4.unknown);
                  return;
                }
                uVar11 = puVar10[lVar8];
                if (uVar11 == 0) {
                  puVar7 = (ulong *)(DVar4.unknown + lVar6 * 8 + 0x78);
                  lVar6 = lVar6 + 7;
                  do {
                    lVar8 = lVar6;
                    if ((long)uVar9 <= lVar8) goto LAB_10049d898;
                    uVar11 = *puVar7;
                    puVar7 = puVar7 + 1;
                    lVar6 = lVar8 + 1;
                  } while (uVar11 == 0);
                }
              }
            }
          }
        }
      }
    }
    lVar6 = lVar8;
    uVar2 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    uVar11 = uVar11 - 1 & uVar11;
    uVar1 = *(undefined8 *)
             (*(long *)(DVar4.unknown + 0x30) +
              (lVar6 << 10 | LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) << 4) + 8);
    _swift_bridgeObjectRetain(uVar1);
    pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(uVar1);
    _objc_msgSend(unaff_x20,"removeObjectForKey:",pNVar5);
  } while( true );
}

