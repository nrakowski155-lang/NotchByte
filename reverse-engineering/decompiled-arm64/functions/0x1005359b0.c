// rea decompile_all
// name: FUN_1005359b0
// address: 0x1005359b0
// body: available
// range: 0x1005359b0-0x100535b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1005359b0(double param_1,long param_2,long param_3,uint param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0x2c;
  switch(param_4 >> 4 & 0xf) {
  case 0:
    goto switchD_1005359d0_caseD_0;
  case 1:
    return 0x2d;
  case 2:
    return 0x2e;
  case 3:
    return 0x2f;
  case 4:
    return (ulong)(0x3c3e3d3b >> (ulong)((SUB84(param_1,0) & 3) << 3));
  case 5:
    return 0x30;
  case 6:
    return 0xb0d0c0a09 >> (((ulong)param_1 & 7) << 3);
  case 7:
    return 0x2a;
  case 8:
    return 0x2b;
  default:
    return (ulong)(0x33343231 >> (ulong)((SUB84(param_1,0) & 3) << 3));
  case 10:
    uVar2 = 5;
    uVar3 = 7;
    break;
  case 0xb:
    uVar3 = 0x1b;
    if (0.0 <= param_1) {
      uVar3 = 0x19;
    }
    return (ulong)uVar3;
  case 0xc:
    uVar3 = 0x20;
    if (0.0 <= param_1) {
      uVar3 = 0x1e;
    }
    return (ulong)uVar3;
  case 0xd:
    uVar2 = 0x37;
    uVar3 = 0x39;
    break;
  case 0xf:
    if (((param_3 == 0 && param_2 == 0) && param_1 == 0.0) && ((param_4 & 0xff) == 0xf0)) {
      return 0xe;
    }
    if ((((param_4 & 0xff) == 0xf0) && (param_1 == 4.94065645841247e-324)) &&
       (param_3 == 0 && param_2 == 0)) {
      return 0xf;
    }
    if ((((param_4 & 0xff) == 0xf0) && (param_1 == 9.88131291682493e-324)) &&
       (param_3 == 0 && param_2 == 0)) {
      return 0x10;
    }
    uVar3 = 0x11;
    if (((param_3 != 0 || param_2 != 0) || param_1 != 1.48219693752374e-323) ||
        (param_4 & 0xff) != 0xf0) {
      uVar3 = 0x12;
    }
    return (ulong)uVar3;
  }
  if (-1 < (long)param_1) {
    uVar3 = uVar2;
  }
  uVar1 = (ulong)uVar3;
switchD_1005359d0_caseD_0:
  return uVar1;
}

