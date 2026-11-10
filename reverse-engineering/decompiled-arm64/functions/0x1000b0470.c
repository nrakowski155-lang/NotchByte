// rea decompile_all
// name: FUN_1000b0470
// address: 0x1000b0470
// body: available
// range: 0x1000b0470-0x1000b052b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_1000b0470(double param_1,double param_2,uint param_3,ulong param_4,undefined8 param_5,
                    uint param_6,undefined8 param_7,ulong param_8)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar3 = 0;
  if (((((param_3 ^ param_6) >> 8 & 1) == 0) && (((param_3 ^ param_6) & 1) == 0)) &&
     (param_1 == param_2)) {
    FUN_1000afd20(param_4,param_7);
    uVar3 = 0;
    if ((((param_4 & 1) != 0) && ((((uint)param_5 ^ (uint)param_8) & 1) == 0)) &&
       ((((uint)((ulong)param_5 >> 8) & 1) == ((uint)(param_8 >> 8) & 1) &&
        ((((uint)((ulong)param_5 >> 0x10) & 1) == ((uint)(param_8 >> 0x10) & 1) &&
         (((uint)((ulong)param_5 >> 0x18) & 1) == ((uint)(param_8 >> 0x18) & 1))))))) {
      uVar1 = (uint)(param_8 >> 0x20);
      uVar2 = (uint)((ulong)param_5 >> 0x20);
      if (((uVar2 & 1) == (uVar1 & 1)) && ((uVar2 >> 8 & 1) == (uVar1 >> 8 & 1))) {
        uVar3 = (ushort)((ulong)param_5 >> 0x30) & 1 ^ (ushort)((param_8 & 0x1000000000000) == 0);
      }
    }
  }
  return uVar3;
}

