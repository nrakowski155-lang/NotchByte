// rea decompile_all
// name: FUN_10042fcf0
// address: 0x10042fcf0
// body: available
// range: 0x10042fcf0-0x10042fdbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042fcf0(__int64 param_1,Hasher param_2)

{
  long lVar1;
  byte bVar2;
  code *pcVar3;
  Hasher HVar4;
  Hasher HVar5;
  byte *pbVar6;
  long unaff_x20;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_88 [72];
  
  HVar5.unknown = *(undefined **)(unaff_x20 + 8);
  lVar1 = *(long *)(unaff_x20 + 0x10);
  uVar7 = *(ulong *)(unaff_x20 + 0x18);
  HVar4.unknown = *(undefined **)(unaff_x20 + 0x20);
  bVar2 = *(byte *)(unaff_x20 + 0x28);
  Swift::Hasher::init(param_1);
  if ((bVar2 & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    FUN_100431d84(auStack_88,HVar5.unknown,lVar1,uVar7);
    Swift::Hasher::_combine((__uint64)HVar4.unknown,HVar5);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    uVar7 = uVar7 >> 1;
    HVar4.unknown = (undefined *)(uVar7 - lVar1);
    if (SBORROW8(uVar7,lVar1)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10042fdb8);
      (*pcVar3)();
    }
    Swift::Hasher::_combine((__uint64)HVar4.unknown,param_2);
    lVar8 = uVar7 - lVar1;
    if (lVar8 != 0) {
      if ((long)uVar7 < lVar1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10042fdbc);
        (*pcVar3)();
      }
      pbVar6 = HVar5.unknown + lVar1;
      do {
        HVar4.unknown = (undefined *)(ulong)*pbVar6;
        Swift::Hasher::_combine(*pbVar6,param_2);
        lVar8 = lVar8 + -1;
        pbVar6 = pbVar6 + 1;
      } while (lVar8 != 0);
    }
  }
  Swift::Hasher::_finalize(HVar4);
  return;
}

