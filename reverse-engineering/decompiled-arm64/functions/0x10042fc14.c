// rea decompile_all
// name: FUN_10042fc14
// address: 0x10042fc14
// body: available
// range: 0x10042fc14-0x10042fce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042fc14(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  code *pcVar2;
  Hasher HVar3;
  Hasher HVar4;
  byte *pbVar5;
  long unaff_x20;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_88 [72];
  
  Swift::Hasher::init(0);
  HVar4.unknown = *(undefined **)(unaff_x20 + 8);
  lVar1 = *(long *)(unaff_x20 + 0x10);
  uVar6 = *(ulong *)(unaff_x20 + 0x18);
  if ((*(byte *)(unaff_x20 + 0x28) & 1) == 0) {
    HVar3.unknown = *(undefined **)(unaff_x20 + 0x20);
    Swift::Hasher::_combine(0,param_2);
    FUN_100431d84(auStack_88,HVar4.unknown,lVar1,uVar6);
    Swift::Hasher::_combine((__uint64)HVar3.unknown,HVar4);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    uVar6 = uVar6 >> 1;
    HVar3.unknown = (undefined *)(uVar6 - lVar1);
    if (SBORROW8(uVar6,lVar1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fce4);
      (*pcVar2)();
    }
    Swift::Hasher::_combine((__uint64)HVar3.unknown,param_2);
    lVar7 = uVar6 - lVar1;
    if (lVar7 != 0) {
      if ((long)uVar6 < lVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fce8);
        (*pcVar2)();
      }
      pbVar5 = HVar4.unknown + lVar1;
      do {
        HVar3.unknown = (undefined *)(ulong)*pbVar5;
        Swift::Hasher::_combine(*pbVar5,param_2);
        lVar7 = lVar7 + -1;
        pbVar5 = pbVar5 + 1;
      } while (lVar7 != 0);
    }
  }
  Swift::Hasher::_finalize(HVar3);
  return;
}

