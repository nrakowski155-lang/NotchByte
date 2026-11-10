// rea decompile_all
// name: FUN_1000afa68
// address: 0x1000afa68
// body: available
// range: 0x1000afa68-0x1000afaef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000afa68(byte *param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long unaff_x21;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  uVar2 = (undefined4)((ulong)param_4 >> 0x20);
  uVar1 = (undefined4)param_4;
  uVar3 = FUN_1000b0ed0();
  if (unaff_x21 == 0) {
    *param_1 = (byte)param_2 & 1;
    param_1[1] = (byte)((ushort)param_2 >> 8) & 1;
    *(undefined8 *)(param_1 + 8) = uVar3;
    *(undefined8 *)(param_1 + 0x10) = param_3;
    param_1[0x18] = (byte)uVar1 & 1;
    auVar5._4_4_ = uVar2;
    auVar5._0_4_ = uVar1;
    auVar5._12_4_ = uVar2;
    auVar5._8_4_ = uVar1;
    auVar6 = NEON_ushl(auVar5,_DAT_100612410,8);
    auVar5 = NEON_ushl(auVar5,_DAT_100612420,8);
    uVar4 = CONCAT26(auVar6._8_2_,CONCAT24(auVar6._0_2_,CONCAT22(auVar5._8_2_,auVar5._0_2_))) &
            0x1000100010001;
    *(uint *)(param_1 + 0x19) =
         CONCAT13((char)(uVar4 >> 0x30),
                  CONCAT12((char)(uVar4 >> 0x20),CONCAT11((char)(uVar4 >> 0x10),(char)uVar4)));
    param_1[0x1d] = (byte)((uint)uVar2 >> 8) & 1;
    param_1[0x1e] = (byte)((uint)uVar2 >> 0x10) & 1;
  }
  return;
}

