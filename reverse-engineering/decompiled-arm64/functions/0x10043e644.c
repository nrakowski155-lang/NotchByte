// rea decompile_all
// name: FUN_10043e644
// address: 0x10043e644
// body: available
// range: 0x10043e644-0x10043e76f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10043e644(undefined8 param_1,code *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar2 = (uint)param_1;
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar1 = 0x27 - (int)LZCOUNT(uVar2);
    uVar6 = (ulong)(uVar1 >> 3);
    uVar4 = uVar6;
    (*param_2)(uVar6,param_1);
    uVar3 = (uint)uVar4;
    if ((uVar3 & 0xff) == 0xff || (uVar4 & 0xff) == 0) {
      if (0xff < uVar2) {
        uVar5 = uVar6 - 1;
        if ((uVar3 & 0xff) != (uVar2 >> (ulong)(((uint)uVar5 & 3) << 3) & 0xff)) {
          return uVar6;
        }
        if (((uVar3 ^ uVar2 >> (ulong)(uVar1 & 0x18 ^ 0x10)) >> 7 & 1) != 0) {
          return uVar6;
        }
        if (0xffff < uVar2) {
          uVar6 = uVar6 - 2;
          if ((uVar3 & 0xff) != (uVar2 >> (ulong)(((uint)uVar6 & 3) << 3) & 0xff)) {
            return uVar5;
          }
          if (((uVar3 ^ uVar2 >> (ulong)(((uint)uVar5 & 3) << 3 ^ 0x10)) >> 7 & 1) != 0) {
            return uVar5;
          }
          if (uVar2 >> 0x18 != 0) {
            if ((uVar3 & 0xff) != (uVar2 >> (ulong)(0xfU - (int)LZCOUNT(uVar2) & 0x18) & 0xff)) {
              return uVar6;
            }
            if ((char)((byte)uVar4 ^ (byte)(uVar2 >> (ulong)(((uint)uVar6 & 3) << 3 ^ 0x10))) < '\0'
               ) {
              return uVar6;
            }
            return 1;
          }
        }
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}

