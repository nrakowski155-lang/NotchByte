// rea decompile_all
// name: FUN_10029e368
// address: 0x10029e368
// body: available
// range: 0x10029e368-0x10029e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10029e368(byte *param_1,undefined8 *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  bVar1 = *param_3;
  uVar7 = (uint)bVar1;
  FUN_10029e6e4();
  bVar2 = param_3[1];
  uVar8 = (uint)bVar2;
  FUN_10029e6e4();
  bVar3 = param_3[2];
  uVar9 = (uint)bVar3;
  FUN_10029e6e4();
  bVar4 = param_3[3];
  uVar10 = (uint)bVar4;
  FUN_10029e6e4();
  uVar6 = 0;
  if ((((uVar7 != 0xff) && (uVar8 != 0xff)) && (uVar9 != 0xff)) && (uVar10 != 0xff)) {
    bVar5 = (byte)((uVar8 << 0xc) >> 0x10) | (byte)((uVar7 << 0x12) >> 0x10);
    uVar7 = (uint)(bVar1 == 0x3d) << 3 | (uint)(bVar2 == 0x3d) << 2 | (uint)(bVar3 == 0x3d) << 1;
    if (bVar4 == 0x3d) {
      uVar7 = uVar7 + 1;
    }
    if (uVar7 == 3) {
      uVar6 = 1;
      *param_2 = 1;
      *param_1 = bVar5;
    }
    else {
      uVar10 = uVar10 | uVar9 << 6;
      bVar1 = (byte)(uVar10 >> 8) | (byte)((uVar8 << 0xc) >> 8);
      if (uVar7 == 1) {
        *param_2 = 2;
        *param_1 = bVar5;
        param_1[1] = bVar1;
      }
      else {
        if (uVar7 != 0) {
          return 0;
        }
        *param_2 = 3;
        *param_1 = bVar5;
        param_1[1] = bVar1;
        param_1[2] = (byte)uVar10;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}

