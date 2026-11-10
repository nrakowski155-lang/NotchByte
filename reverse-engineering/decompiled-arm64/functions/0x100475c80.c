// rea decompile_all
// name: FUN_100475c80
// address: 0x100475c80
// body: available
// range: 0x100475c80-0x100475d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100475c80(ulong *param_1,uint param_2,undefined8 param_3,void *param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  String SVar4;
  ulong local_50;
  ulong uStack_48;
  undefined1 local_40;
  ulong local_38;
  byte local_30;
  
  if (param_2 < 0x80) {
    uVar3 = param_2 + 1;
  }
  else {
    uVar1 = (param_2 & 0x3f) * 0x100;
    if (param_2 < 0x800) {
      uVar3 = (param_2 >> 6) + uVar1 + 0x81c1;
    }
    else {
      uVar1 = (uVar1 | param_2 >> 6 & 0x3f) * 0x100;
      uVar3 = ((uVar1 | param_2 >> 0xc & 0x3f) << 8 | param_2 >> 0x12) + 0x818181f1;
      if (param_2 >> 0x10 == 0) {
        uVar3 = (param_2 >> 0xc) + uVar1 + 0x8181e1;
      }
    }
  }
  SVar4.str = (char *)(ulong)(4 - ((uint)LZCOUNT(uVar3) >> 3));
  local_50 = (ulong)uVar3 + 0xfefefefefefeff &
             (-1L << (((ulong)SVar4.str & 7) << 3) ^ 0xffffffffffffffffU);
  SVar4.bridgeObject = param_4;
  SVar4 = Swift::String::_uncheckedFromUTF8((UnsafeBufferPointer<__int8>)&local_50,SVar4);
  FUN_100473e70(&local_50,SVar4.str,SVar4.bridgeObject,10);
  if (local_38 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100475d3c);
    (*pcVar2)();
  }
  param_1[1] = uStack_48;
  *param_1 = local_50;
  *(undefined1 *)(param_1 + 2) = local_40;
  param_1[3] = local_38;
  *(byte *)(param_1 + 4) = local_30 & 1;
  return;
}

