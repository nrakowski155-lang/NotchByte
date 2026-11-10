// rea decompile_all
// name: FUN_1000dcf9c
// address: 0x1000dcf9c
// body: available
// range: 0x1000dcf9c-0x1000dd157 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1000dcf9c(int param_1)

{
  byte bVar1;
  ulong uVar2;
  
  if (param_1 < 0x6b52656d) {
    if (param_1 < 0x6b4d6174) {
      if (param_1 == 0x6b447570) {
        bVar1 = 0;
        uVar2 = 0x6b447570;
        goto LAB_1000dd140;
      }
      if (param_1 == 0x6b457272) {
        bVar1 = 0;
        uVar2 = 0x6b457272;
        goto LAB_1000dd140;
      }
    }
    else {
      if (param_1 == 0x6b4d6174) {
        bVar1 = 0;
        uVar2 = 0x6b4d6174;
        goto LAB_1000dd140;
      }
      if (param_1 == 0x6b507572) {
        bVar1 = 0;
        uVar2 = 0x6b507572;
        goto LAB_1000dd140;
      }
      if (param_1 == 0x6b52656a) {
        bVar1 = 0;
        uVar2 = 0x6b52656a;
        goto LAB_1000dd140;
      }
    }
  }
  else if (param_1 < 0x6b556e6b) {
    if (param_1 == 0x6b52656d) {
      bVar1 = 0;
      uVar2 = 0x6b52656d;
      goto LAB_1000dd140;
    }
    if (param_1 == 0x6b526576) {
      bVar1 = 0;
      uVar2 = 0x6b526576;
      goto LAB_1000dd140;
    }
    if (param_1 == 0x6b537562) {
      bVar1 = 0;
      uVar2 = 0x6b537562;
      goto LAB_1000dd140;
    }
  }
  else {
    if (param_1 == 0x6b556e6b) {
      bVar1 = 0;
      uVar2 = 0x6b556e6b;
      goto LAB_1000dd140;
    }
    if (param_1 == 0x6b557050) {
      bVar1 = 0;
      uVar2 = 0x6b557050;
      goto LAB_1000dd140;
    }
    if (param_1 == 0x6b55706c) {
      bVar1 = 0;
      uVar2 = 0x6b55706c;
      goto LAB_1000dd140;
    }
  }
  uVar2 = 0;
  bVar1 = 1;
LAB_1000dd140:
  return uVar2 | (ulong)bVar1 << 0x20;
}

