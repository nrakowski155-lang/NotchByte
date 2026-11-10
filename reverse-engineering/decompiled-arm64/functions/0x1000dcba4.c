// rea decompile_all
// name: FUN_1000dcba4
// address: 0x1000dcba4
// body: available
// range: 0x1000dcba4-0x1000dccbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1000dcba4(int param_1)

{
  byte bVar1;
  ulong uVar2;
  
  if (param_1 < 0x6b4d4344) {
    if (param_1 == 0x6b414344) {
      bVar1 = 0;
      uVar2 = 0x6b414344;
      goto LAB_1000dcca8;
    }
    if (param_1 == 0x6b495453) {
      bVar1 = 0;
      uVar2 = 0x6b495453;
      goto LAB_1000dcca8;
    }
    if (param_1 == 0x6b4c6962) {
      bVar1 = 0;
      uVar2 = 0x6b4c6962;
      goto LAB_1000dcca8;
    }
  }
  else if (param_1 < 0x6b54756e) {
    if (param_1 == 0x6b4d4344) {
      bVar1 = 0;
      uVar2 = 0x6b4d4344;
      goto LAB_1000dcca8;
    }
    if (param_1 == 0x6b536864) {
      bVar1 = 0;
      uVar2 = 0x6b536864;
      goto LAB_1000dcca8;
    }
  }
  else {
    if (param_1 == 0x6b54756e) {
      bVar1 = 0;
      uVar2 = 0x6b54756e;
      goto LAB_1000dcca8;
    }
    if (param_1 == 0x6b556e6b) {
      bVar1 = 0;
      uVar2 = 0x6b556e6b;
      goto LAB_1000dcca8;
    }
  }
  uVar2 = 0;
  bVar1 = 1;
LAB_1000dcca8:
  return uVar2 | (ulong)bVar1 << 0x20;
}

