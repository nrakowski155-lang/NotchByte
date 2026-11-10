// rea decompile_all
// name: FUN_100369b3c
// address: 0x100369b3c
// body: available
// range: 0x100369b3c-0x100369c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100369b3c(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  undefined8 *unaff_x20;
  __uint8 *p_Var4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_68;
  long local_60;
  long lStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  
  lVar1 = unaff_x20[1];
  lVar2 = unaff_x20[2];
  uStack_50 = unaff_x20[3];
  if ((*(byte *)(unaff_x20 + 5) & 1) == 0) {
    uStack_48 = unaff_x20[4];
    uStack_68 = *unaff_x20;
    local_60 = lVar1;
    lStack_58 = lVar2;
    Swift::Hasher::_combine(0,param_2);
    FUN_10006a83c(&uStack_68);
    FUN_100266d24(&local_60);
    FUN_100354934(param_1);
    FUN_10006a864(&uStack_68);
    FUN_100266d4c(&local_60);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    uVar5 = uStack_50 >> 1;
    if (SBORROW8(uVar5,lVar2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100369c24);
      (*pcVar3)();
    }
    Swift::Hasher::_combine(uVar5 - lVar2,param_2);
    lVar6 = uVar5 - lVar2;
    if (lVar6 != 0) {
      if ((long)uVar5 < lVar2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100369c28);
        (*pcVar3)();
      }
      p_Var4 = (__uint8 *)(lVar1 + lVar2);
      do {
        Swift::Hasher::_combine(*p_Var4,param_2);
        lVar6 = lVar6 + -1;
        p_Var4 = p_Var4 + 1;
      } while (lVar6 != 0);
    }
  }
  return;
}

